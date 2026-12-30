# Copyright (c) 2026 J. Stanley Warford, Matthew McRaven
#
# This program is free software: you can redistribute it and/or modify
# it under the terms of the GNU General Public License as published by
# the Free Software Foundation, either version 3 of the License, or
# (at your option) any later version.
#
# This program is distributed in the hope that it will be useful,
# but WITHOUT ANY WARRANTY; without even the implied warranty of
# MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
# GNU General Public License for more details.
#
# You should have received a copy of the GNU General Public License
# along with this program.  If not, see <https://www.gnu.org/licenses/>.

# `make check` compiles each program with the host compiler, runs it, and fails if any returns a nonzero status.
CC ?= cc
OUT ?= build
PROGRAMS := $(addprefix $(OUT)/,$(basename $(notdir $(wildcard programs/*.c benchmarks/*.c))))

check: $(PROGRAMS)
	@failed=0; for p in $(PROGRAMS); do $$p || { echo "$$p returned $$?"; failed=1; }; done; exit $$failed

vpath %.c programs benchmarks
$(OUT)/%: %.c | $(OUT)
	$(CC) -std=c2x -Wall -Wextra -fsanitize=undefined -fno-sanitize-recover=all -o $@ $<

$(OUT):
	mkdir -p $@

.PHONY: check
