.SILENT:

MAKEFLAGS += --no-print-directory

QMK_USERSPACE := $(patsubst %/,%,$(dir $(shell realpath "$(lastword $(MAKEFILE_LIST))")))
ifeq ($(QMK_USERSPACE),)
    QMK_USERSPACE := $(shell pwd)
endif

QMK_FIRMWARE_ROOT = $(shell qmk config -ro user.qmk_home | cut -d= -f2 | sed -e 's@^None$$@@g')
ifeq ($(QMK_FIRMWARE_ROOT),)
    $(error Cannot determine qmk_firmware location. `qmk config -ro user.qmk_home` is not set)
endif



ferris_keymap.svg:
	python ../qmk-keymap-svg/main.py keyboards/ferris/sweep/keymaps/graphite/keymap.c ferris_keymap.svg

cosmotyl_keymap.svg:
	python ../qmk-keymap-svg/main.py keyboards/cosmotyl/keymaps/graphite/keymap.c cosmotyl_keymap.svg

sweep_left: ferris_keymap.svg
	qmk flash -kb ferris/sweep -km graphite -e CONVERT_TO=liatris -bl uf2-split-left -j 0

sweep_right: ferris_keymap.svg
	qmk flash -kb ferris/sweep -km graphite -e CONVERT_TO=liatris -bl uf2-split-right -j 0

cosmotyl_right: cosmotyl_keymap.svg
	qmk flash -kb cosmotyl -km graphite -bl uf2-split-right -j 0

cosmotyl_left: cosmotyl_keymap.svg
	qmk flash -kb cosmotyl -km graphite -bl uf2-split-left -j 0


