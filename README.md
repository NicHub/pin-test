# PIN TEST

## USEFUL COMMANDS

```bash
pio device list

pio run -e seeed_xiao_nrf52840-tx -t upload # -t nobuild

pio device monitor -e seeed_xiao_nrf52840-tx
```

Fausse modif pour tester lien symbolique

```shell
mv .git .git_nogit_nokdrive && ln -s .git_nogit_nokdrive .git
mv .git .git_nogit_nogitclean_nokdrive && ln -s .git_nogit_nogitclean_nokdrive .git
````
