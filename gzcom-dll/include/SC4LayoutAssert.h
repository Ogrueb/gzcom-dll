/*
 * gzcom-dll - an open-source DLL Plugin SDK for SimCity 4
 *
 * SC4LayoutAssert.h
 *
 * Copyright (C) 2026 Ogrueb
 *
 * This library is free software; you can redistribute it and/or
 * modify it under the terms of the GNU Lesser General Public
 * License as published by the Free Software Foundation, under
 * version 2.1 of the License, or (at your option) any later version.
 *
 * This library is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
 * Lesser General Public License for more details.
 *
 * You should have received a copy of the GNU Lesser General Public
 * License along with this library; if not, see <https://www.gnu.org/licenses/>.
 */

#pragma once

// Checks a size or an offset that depends on the size of a pointer.
//
// x86Value is the value in the 32-bit Windows game. x64Value is the layout of
// the same type in an unofficial 64-bit port of it, measured from its source
// code.
#ifdef _WIN64
#define SC4_ASSERT_LAYOUT(expression, x86Value, x64Value) static_assert((expression) == (x64Value))
#else
#define SC4_ASSERT_LAYOUT(expression, x86Value, x64Value) static_assert((expression) == (x86Value))
#endif
