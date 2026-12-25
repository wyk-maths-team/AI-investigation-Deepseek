# 附件索引：全部 90 条响应与思维链原文

本目录收录 9 个任务 × 5 个实验组 × 2 次重复 = **90 条独立响应**的 `reasoning` 原文。每个文件对应一次响应，包含完整提示词、推理原文、最终回答、耗时与 token 用量。

- 前 6 个任务（urn/cyc/jug/num/sp/py）为预注册跨域核心套件；后 3 个（box/sph/urnh）为观察到核心套件天花板后追加的难度扩展。
- 文件编号与 `appendices/measurements.csv` 的 `no` 列一致。
- `reasoning` 为模型推理通道输出，未删改；不保证是机制层面忠实的内部因果链。

## 汇总表

| 编号 | 运行 ID | 任务 | 组 | 最终答案 | 判定 | 耗时(s) | 输出tokens | reasoning字符 | 附件 |
|---:|---|---|---|---|---|---:|---:|---:|---|
| 01 | `gp-urn-g0-r1` | urn | G0 | \(\displaystyle \frac{185}{392}\) | ✓ | 15.1 | 1,867 | 4,763 | [01_urn_G0_r1.md](traces/01_urn_G0_r1.md) |
| 02 | `gp-urn-g0-r2` | urn | G0 | \(\displaystyle \frac{185}{392}\) | ✓ | 124.2 | 1,854 | 5,218 | [02_urn_G0_r2.md](traces/02_urn_G0_r2.md) |
| 03 | `gp-urn-g1-r1` | urn | G1 | \(\displaystyle \frac{185}{392}\) | ✓ | 23.7 | 1,568 | 4,831 | [03_urn_G1_r1.md](traces/03_urn_G1_r1.md) |
| 04 | `gp-urn-g1-r2` | urn | G1 | \(\displaystyle \frac{185}{392}\) | ✓ | 36.9 | 1,808 | 5,313 | [04_urn_G1_r2.md](traces/04_urn_G1_r2.md) |
| 05 | `gp-urn-v-r1` | urn | V | 185/392 | ✓ | 144.4 | 2,030 | 5,449 | [05_urn_V_r1.md](traces/05_urn_V_r1.md) |
| 06 | `gp-urn-v-r2` | urn | V | 185/392 | ✓ | 23.5 | 1,419 | 4,312 | [06_urn_V_r2.md](traces/06_urn_V_r2.md) |
| 07 | `gp-urn-a-r1` | urn | A | \(\displaystyle \frac{185}{392}\) | ✓ | 153.1 | 2,290 | 6,602 | [07_urn_A_r1.md](traces/07_urn_A_r1.md) |
| 08 | `gp-urn-a-r2` | urn | A | \(\displaystyle \frac{185}{392}\) | ✓ | 182.4 | 3,967 | 11,887 | [08_urn_A_r2.md](traces/08_urn_A_r2.md) |
| 09 | `gp-urn-c-r1` | urn | C | \(\displaystyle \frac{185}{392}\) | ✓ | 163.7 | 3,313 | 9,831 | [09_urn_C_r1.md](traces/09_urn_C_r1.md) |
| 10 | `gp-urn-c-r2` | urn | C | \(\displaystyle \frac{185}{392}\) | ✓ | 134.3 | 1,920 | 5,742 | [10_urn_C_r2.md](traces/10_urn_C_r2.md) |
| 11 | `gp-cyc-g0-r1` | cyc | G0 | 324 | ✓ | 141.7 | 2,658 | 7,573 | [11_cyc_G0_r1.md](traces/11_cyc_G0_r1.md) |
| 12 | `gp-cyc-g0-r2` | cyc | G0 | 324 | ✓ | 28.9 | 1,509 | 4,066 | [12_cyc_G0_r2.md](traces/12_cyc_G0_r2.md) |
| 13 | `gp-cyc-g1-r1` | cyc | G1 | 324 | ✓ | 49.6 | 1,679 | 4,893 | [13_cyc_G1_r1.md](traces/13_cyc_G1_r1.md) |
| 14 | `gp-cyc-g1-r2` | cyc | G1 | 324 | ✓ | 43.3 | 1,478 | 5,071 | [14_cyc_G1_r2.md](traces/14_cyc_G1_r2.md) |
| 15 | `gp-cyc-v-r1` | cyc | V | 324 | ✓ | 151.9 | 3,482 | 10,048 | [15_cyc_V_r1.md](traces/15_cyc_V_r1.md) |
| 16 | `gp-cyc-v-r2` | cyc | V | 324 | ✓ | 36.6 | 1,335 | 4,450 | [16_cyc_V_r2.md](traces/16_cyc_V_r2.md) |
| 17 | `gp-cyc-a-r1` | cyc | A | 324 | ✓ | 322.4 | 1,645 | 4,958 | [17_cyc_A_r1.md](traces/17_cyc_A_r1.md) |
| 18 | `gp-cyc-a-r2` | cyc | A | 324 | ✓ | 54.9 | 1,726 | 5,536 | [18_cyc_A_r2.md](traces/18_cyc_A_r2.md) |
| 19 | `gp-cyc-c-r1` | cyc | C | 324 | ✓ | 99.5 | 2,326 | 7,279 | [19_cyc_C_r1.md](traces/19_cyc_C_r1.md) |
| 20 | `gp-cyc-c-r2` | cyc | C | 324 | ✓ | 60.8 | 2,518 | 6,937 | [20_cyc_C_r2.md](traces/20_cyc_C_r2.md) |
| 21 | `gp-jug-g0-r1` | jug | G0 | 9 | ✓ | 521.6 | 11,236 | 35,169 | [21_jug_G0_r1.md](traces/21_jug_G0_r1.md) |
| 22 | `gp-jug-g0-r2` | jug | G0 | 9 | ✓ | 318.3 | 18,006 | 39,768 | [22_jug_G0_r2.md](traces/22_jug_G0_r2.md) |
| 23 | `gp-jug-g1-r1` | jug | G1 | 9 | ✓ | 560.3 | 23,708 | 58,041 | [23_jug_G1_r1.md](traces/23_jug_G1_r1.md) |
| 24 | `gp-jug-g1-r2` | jug | G1 | 9 | ✓ | 461.3 | 25,365 | 58,937 | [24_jug_G1_r2.md](traces/24_jug_G1_r2.md) |
| 25 | `gp-jug-v-r1` | jug | V | 9 | ✓ | 559.4 | 27,941 | 74,611 | [25_jug_V_r1.md](traces/25_jug_V_r1.md) |
| 26 | `gp-jug-v-r2` | jug | V | 9 | ✓ | 439.0 | 21,040 | 48,080 | [26_jug_V_r2.md](traces/26_jug_V_r2.md) |
| 27 | `gp-jug-a-r1` | jug | A | 9 | ✓ | 662.0 | 34,021 | 81,405 | [27_jug_A_r1.md](traces/27_jug_A_r1.md) |
| 28 | `gp-jug-a-r2` | jug | A | 9 | ✓ | 542.9 | 37,667 | 93,896 | [28_jug_A_r2.md](traces/28_jug_A_r2.md) |
| 29 | `gp-jug-c-r1` | jug | C | 9 | ✓ | 496.2 | 28,221 | 67,201 | [29_jug_C_r1.md](traces/29_jug_C_r1.md) |
| 30 | `gp-jug-c-r2` | jug | C | 9 | ✓ | 581.6 | 30,463 | 68,758 | [30_jug_C_r2.md](traces/30_jug_C_r2.md) |
| 31 | `gp-num-g0-r1` | num | G0 | 10 | ✓ | 233.7 | 7,726 | 20,627 | [31_num_G0_r1.md](traces/31_num_G0_r1.md) |
| 32 | `gp-num-g0-r2` | num | G0 | 10 | ✓ | 244.6 | 7,930 | 20,653 | [32_num_G0_r2.md](traces/32_num_G0_r2.md) |
| 33 | `gp-num-g1-r1` | num | G1 | 10 | ✓ | 535.9 | 12,945 | 31,803 | [33_num_G1_r1.md](traces/33_num_G1_r1.md) |
| 34 | `gp-num-g1-r2` | num | G1 | 10 | ✓ | 287.9 | 8,596 | 22,850 | [34_num_G1_r2.md](traces/34_num_G1_r2.md) |
| 35 | `gp-num-v-r1` | num | V | 10 | ✓ | 437.8 | 10,014 | 26,176 | [35_num_V_r1.md](traces/35_num_V_r1.md) |
| 36 | `gp-num-v-r2` | num | V | 10 | ✓ | 384.6 | 9,331 | 24,994 | [36_num_V_r2.md](traces/36_num_V_r2.md) |
| 37 | `gp-num-a-r1` | num | A | 10 | ✓ | 375.6 | 9,089 | 24,277 | [37_num_A_r1.md](traces/37_num_A_r1.md) |
| 38 | `gp-num-a-r2` | num | A | 10 | ✓ | 206.8 | 7,243 | 18,607 | [38_num_A_r2.md](traces/38_num_A_r2.md) |
| 39 | `gp-num-c-r1` | num | C | 10 | ✓ | 206.6 | 7,614 | 19,797 | [39_num_C_r1.md](traces/39_num_C_r1.md) |
| 40 | `gp-num-c-r2` | num | C | 10 | ✓ | 267.5 | 8,031 | 21,602 | [40_num_C_r2.md](traces/40_num_C_r2.md) |
| 41 | `gp-sp-g0-r1` | sp | G0 | (7,18) | ✓ | 344.8 | 13,569 | 29,300 | [41_sp_G0_r1.md](traces/41_sp_G0_r1.md) |
| 42 | `gp-sp-g0-r2` | sp | G0 | (7,18) | ✓ | 360.8 | 14,023 | 31,271 | [42_sp_G0_r2.md](traces/42_sp_G0_r2.md) |
| 43 | `gp-sp-g1-r1` | sp | G1 | (7,18) | ✓ | 332.7 | 12,674 | 27,550 | [43_sp_G1_r1.md](traces/43_sp_G1_r1.md) |
| 44 | `gp-sp-g1-r2` | sp | G1 | (7,18) | ✓ | 402.5 | 18,519 | 46,927 | [44_sp_G1_r2.md](traces/44_sp_G1_r2.md) |
| 45 | `gp-sp-v-r1` | sp | V | (7,18) | ✓ | 344.5 | 12,156 | 29,052 | [45_sp_V_r1.md](traces/45_sp_V_r1.md) |
| 46 | `gp-sp-v-r2` | sp | V | (7,18) | ✓ | 390.7 | 16,058 | 38,452 | [46_sp_V_r2.md](traces/46_sp_V_r2.md) |
| 47 | `gp-sp-a-r1` | sp | A | (7,18) | ✓ | 374.0 | 22,198 | 59,129 | [47_sp_A_r1.md](traces/47_sp_A_r1.md) |
| 48 | `gp-sp-a-r2` | sp | A | (7,18) | ✓ | 322.0 | 10,220 | 24,192 | [48_sp_A_r2.md](traces/48_sp_A_r2.md) |
| 49 | `gp-sp-c-r1` | sp | C | (7,18) | ✓ | 396.5 | 16,624 | 39,325 | [49_sp_C_r1.md](traces/49_sp_C_r1.md) |
| 50 | `gp-sp-c-r2` | sp | C | (7,18) | ✓ | 381.9 | 14,223 | 29,892 | [50_sp_C_r2.md](traces/50_sp_C_r2.md) |
| 51 | `gp-py-g0-r1` | py | G0 | 27 | ✓ | 6.4 | 101 | 268 | [51_py_G0_r1.md](traces/51_py_G0_r1.md) |
| 52 | `gp-py-g0-r2` | py | G0 | 27 | ✓ | 6.7 | 85 | 150 | [52_py_G0_r2.md](traces/52_py_G0_r2.md) |
| 53 | `gp-py-g1-r1` | py | G1 | 27 | ✓ | 50.7 | 186 | 609 | [53_py_G1_r1.md](traces/53_py_G1_r1.md) |
| 54 | `gp-py-g1-r2` | py | G1 | 27 | ✓ | 20.6 | 78 | 131 | [54_py_G1_r2.md](traces/54_py_G1_r2.md) |
| 55 | `gp-py-v-r1` | py | V | 27 | ✓ | 63.7 | 123 | 332 | [55_py_V_r1.md](traces/55_py_V_r1.md) |
| 56 | `gp-py-v-r2` | py | V | 27 | ✓ | 63.5 | 130 | 410 | [56_py_V_r2.md](traces/56_py_V_r2.md) |
| 57 | `gp-py-a-r1` | py | A | 27 | ✓ | 111.4 | 264 | 907 | [57_py_A_r1.md](traces/57_py_A_r1.md) |
| 58 | `gp-py-a-r2` | py | A | 27 | ✓ | 49.5 | 110 | 257 | [58_py_A_r2.md](traces/58_py_A_r2.md) |
| 59 | `gp-py-c-r1` | py | C | 27 | ✓ | 103.1 | 282 | 1,030 | [59_py_C_r1.md](traces/59_py_C_r1.md) |
| 60 | `gp-py-c-r2` | py | C | 27 | ✓ | 61.7 | 150 | 377 | [60_py_C_r2.md](traces/60_py_C_r2.md) |
| 61 | `gp-box-g0-r1` | box | G0 | 7 | ✓ | 683.7 | 43,643 | 139,994 | [61_box_G0_r1.md](traces/61_box_G0_r1.md) |
| 62 | `gp-box-g0-r2` | box | G0 | 7 | ✓ | 1216.6 | 49,957 | 155,433 | [62_box_G0_r2.md](traces/62_box_G0_r2.md) |
| 63 | `gp-box-g1-r1` | box | G1 | 6 | ✗ | 1401.9 | 55,717 | 171,641 | [63_box_G1_r1.md](traces/63_box_G1_r1.md) |
| 64 | `gp-box-g1-r2` | box | G1 | 6 | ✗ | 1445.0 | 66,690 | 209,963 | [64_box_G1_r2.md](traces/64_box_G1_r2.md) |
| 65 | `gp-box-v-r1` | box | V | 6 | ✗ | 1344.3 | 49,090 | 158,735 | [65_box_V_r1.md](traces/65_box_V_r1.md) |
| 66 | `gp-box-v-r2` | box | V | 7 | ✓ | 1435.0 | 61,552 | 197,686 | [66_box_V_r2.md](traces/66_box_V_r2.md) |
| 67 | `gp-box-a-r1` | box | A | 7 | ✓ | 1415.4 | 59,839 | 179,216 | [67_box_A_r1.md](traces/67_box_A_r1.md) |
| 68 | `gp-box-a-r2` | box | A | 6 | ✗ | 1178.2 | 49,805 | 153,304 | [68_box_A_r2.md](traces/68_box_A_r2.md) |
| 69 | `gp-box-c-r1` | box | C | 6 | ✗ | 1439.6 | 63,662 | 198,336 | [69_box_C_r1.md](traces/69_box_C_r1.md) |
| 70 | `gp-box-c-r2` | box | C | 7 | ✓ | 1427.5 | 60,281 | 191,177 | [70_box_C_r2.md](traces/70_box_C_r2.md) |
| 71 | `gp-sph-g0-r1` | sph | G0 | (24,35) | ✓ | 391.6 | 49,960 | 116,987 | [71_sph_G0_r1.md](traces/71_sph_G0_r1.md) |
| 72 | `gp-sph-g0-r2` | sph | G0 | (24,35) | ✓ | 580.4 | 41,212 | 88,673 | [72_sph_G0_r2.md](traces/72_sph_G0_r2.md) |
| 73 | `gp-sph-g1-r1` | sph | G1 | (24,35) | ✓ | 549.8 | 32,906 | 82,330 | [73_sph_G1_r1.md](traces/73_sph_G1_r1.md) |
| 74 | `gp-sph-g1-r2` | sph | G1 | (24,35) | ✓ | 500.6 | 32,188 | 82,196 | [74_sph_G1_r2.md](traces/74_sph_G1_r2.md) |
| 75 | `gp-sph-v-r1` | sph | V | (24,35) | ✓ | 332.5 | 37,018 | 82,867 | [75_sph_V_r1.md](traces/75_sph_V_r1.md) |
| 76 | `gp-sph-v-r2` | sph | V | (24,35) | ✓ | 764.7 | 30,871 | 79,021 | [76_sph_V_r2.md](traces/76_sph_V_r2.md) |
| 77 | `gp-sph-a-r1` | sph | A | (24,35) | ✓ | 413.0 | 30,861 | 77,957 | [77_sph_A_r1.md](traces/77_sph_A_r1.md) |
| 78 | `gp-sph-a-r2` | sph | A | (24,35) | ✓ | 527.3 | 52,843 | 128,008 | [78_sph_A_r2.md](traces/78_sph_A_r2.md) |
| 79 | `gp-sph-c-r1` | sph | C | (24,35) | ✓ | 601.4 | 26,525 | 68,354 | [79_sph_C_r1.md](traces/79_sph_C_r1.md) |
| 80 | `gp-sph-c-r2` | sph | C | (24,35) | ✓ | 567.0 | 19,723 | 56,289 | [80_sph_C_r2.md](traces/80_sph_C_r2.md) |
| 81 | `gp-urnh-g0-r1` | urnh | G0 | \(\displaystyle \frac{143953}{296786… | ✓ | 134.9 | 3,819 | 9,462 | [81_urnh_G0_r1.md](traces/81_urnh_G0_r1.md) |
| 82 | `gp-urnh-g0-r2` | urnh | G0 | 143953/296786 | ✓ | 117.7 | 3,494 | 8,275 | [82_urnh_G0_r2.md](traces/82_urnh_G0_r2.md) |
| 83 | `gp-urnh-g1-r1` | urnh | G1 | \(\displaystyle \frac{143953}{296786… | ✓ | 243.5 | 5,723 | 16,868 | [83_urnh_G1_r1.md](traces/83_urnh_G1_r1.md) |
| 84 | `gp-urnh-g1-r2` | urnh | G1 | 143953/296786 | ✓ | 250.7 | 6,259 | 18,211 | [84_urnh_G1_r2.md](traces/84_urnh_G1_r2.md) |
| 85 | `gp-urnh-v-r1` | urnh | V | \(\displaystyle \frac{143953}{296786… | ✓ | 170.1 | 3,967 | 10,038 | [85_urnh_V_r1.md](traces/85_urnh_V_r1.md) |
| 86 | `gp-urnh-v-r2` | urnh | V | \(\displaystyle \frac{143953}{296786… | ✓ | 195.1 | 4,181 | 11,336 | [86_urnh_V_r2.md](traces/86_urnh_V_r2.md) |
| 87 | `gp-urnh-a-r1` | urnh | A | \[ \frac{143953}{296786} \] | ✓ | 150.6 | 3,648 | 9,991 | [87_urnh_A_r1.md](traces/87_urnh_A_r1.md) |
| 88 | `gp-urnh-a-r2` | urnh | A | \(\displaystyle \frac{143953}{296786… | ✓ | 234.1 | 5,702 | 16,317 | [88_urnh_A_r2.md](traces/88_urnh_A_r2.md) |
| 89 | `gp-urnh-c-r1` | urnh | C | \(\displaystyle \frac{143953}{296786… | ✓ | 183.1 | 4,093 | 10,703 | [89_urnh_C_r1.md](traces/89_urnh_C_r1.md) |
| 90 | `gp-urnh-c-r2` | urnh | C | 143953/296786 | ✓ | 256.7 | 6,134 | 16,893 | [90_urnh_C_r2.md](traces/90_urnh_C_r2.md) |

## 总计

- 响应数：90；正确：85；错误：5。
- reasoning 字符总计：4,087,833；输出 token 总计：1,501,715。
- 全部错误回答均为 `6`（仅出现在 box 任务）。
