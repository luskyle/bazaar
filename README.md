# Bazaar

基于 [Bazaar](https://gitlab.gnome.org/World/bazaar) 的 Flatpak 应用商店，支持浏览、安装和更新应用。本仓库在上游基础上增加了 Flatpak 远程仓库地址管理，并提供自己的构建与发布。

![Bazaar 界面](screenshots/bazaar-dark.png)

## 功能

- 浏览、搜索、安装和更新 Flatpak 应用。
- 管理用户级和系统级 Flatpak 远程仓库：打开主菜单中的“管理远程仓库”，即可查看或编辑地址。修改系统级仓库可能需要管理员授权。
- 支持中文界面、应用权限信息和内容筛选。

仓库地址应填写实际的仓库 URL，而不是 `.flatpakrepo` 文件地址。修改仓库地址影响 Flatpak 的下载，不会更改截图服务器或 Flathub 网站及 API 的地址；它们可能仍需要单独配置网络代理。

## 安装

从本仓库的 [GitHub Releases](https://github.com/luskyle/bazaar/releases) 下载适合自己架构的构建产物。上游 Flathub 版本不包含本仓库的修改。

### Debian 包

`.deb` 包针对 **Debian sid（不稳定版）** 构建，提供 `amd64` 和 `arm64` 两种架构。其 GTK 等依赖版本较新，不能保证在 Debian stable、Ubuntu 24.04 等旧发行版上安装或运行；不要为了安装它而混用不同发行版的软件源。其他系统建议使用下面的 Flatpak 包。

在兼容的 Debian 系统中，进入下载目录并运行：

```sh
sudo apt install ./bazaar-amd64.deb
```

ARM64 用户请将文件名替换为 `bazaar-arm64.deb`。安装后可在应用菜单中启动 Bazaar，或运行 `bazaar`。此包与发行版提供的同名 `bazaar` 包不能并存。

### Flatpak 包

安装 [Flatpak](https://flatpak.org/setup/) 后，运行：

```sh
flatpak install --user ./bazaar-x86_64.flatpak
flatpak run io.github.kolunmi.Bazaar
```

ARM64 用户请使用 `bazaar-aarch64.flatpak`。首次安装可能需要下载 GNOME 运行时。此构建沿用上游应用 ID 和清单中的 `master` 分支；安装前请注意它可能与同一安装位置的其他 Bazaar 构建冲突。

## 从源码构建

项目需要较新的 GTK、libadwaita、libdex、Flatpak 和其他依赖；完整列表及原生构建步骤见 [贡献指南](CONTRIBUTING.md)。使用 Flatpak Builder 构建：

```sh
just build-flatpak
```

在满足依赖的 Debian sid 环境中，可使用 `dpkg-buildpackage -us -uc -b` 构建 `.deb`。GitHub Actions 会构建并测试 Debian 和 Flatpak 包；推送 `v*` 标签后，所有构建成功才会创建 GitHub Release。

## 致谢与许可

本项目基于原 Bazaar 项目及其贡献者的工作。感谢 Tobias Bernard、Jakub Steiner 和 Sam Hewitt 设计 Bazaar 图标，也感谢 GNOME 社区。

本项目遵循 [GNOME 行为准则](https://conduct.gnome.org/)，并以 [GPL-3.0-or-later](COPYING) 许可发布。
