# PIN TEST

## USEFUL COMMANDS

```bash
pio device list

pio run -e seeed_xiao_nrf52840-tx -t upload # -t nobuild

pio device monitor -e seeed_xiao_nrf52840-tx
```

```shell
# !!! WARNING This solution is not tolerant to `git clean -fdx` !!!
CUR_GIT_DIR=".git"
NEW_GIT_DIR=".git-nogit-nogitclean-nokdrive"
mv "$CUR_GIT_DIR" "$NEW_GIT_DIR"
ln -s "$NEW_GIT_DIR" "$CUR_GIT_DIR"
````
