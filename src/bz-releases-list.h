/* bz-releases-list.h
 *
 * Copyright 2025 Alexander Vanhee, Adam Masciola
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <https://www.gnu.org/licenses/>.
 *
 * SPDX-License-Identifier: GPL-3.0-or-later
 */

#pragma once

#include <adwaita.h>

G_BEGIN_DECLS

#define BZ_TYPE_RELEASES_PREVIEW (bz_releases_preview_get_type ())

G_DECLARE_FINAL_TYPE (BzReleasesPreview, bz_releases_preview, BZ, RELEASES_PREVIEW, AdwBin)

GtkWidget *
bz_releases_preview_new (void);

GtkWidget *
bz_releases_list_new (GListModel *version_history,
                      GListModel *installed_versions);

GtkWidget *
bz_releases_dialog_new (GListModel *version_history,
                        GListModel *installed_versions);

G_END_DECLS
