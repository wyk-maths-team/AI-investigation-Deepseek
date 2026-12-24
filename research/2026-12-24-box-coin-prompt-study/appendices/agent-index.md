# 附件索引：子智能体思维链原文

本目录收录本次研究全部 **18 个独立受试子智能体、21 条 assistant 响应** 的推理通道（`reasoning`）原文。每条响应对应一个文件；文件名前的两位编号在全部附表中保持一致。

- 提取源：DSH 本地会话日志 `~/.dsh/sessions/.../<session-id>/session.v4.jsonl.zstd`，逐条读取 `assistant/message` 记录的 `reasoning` 内容块。
- 提取原则：原文照录，不删改、不摘要；仅去除外层包装与运行时的提示词尾注（任务提示词见各文件）。
- 性质说明：这是模型在推理通道写出的文本，属于可观察输出，不保证是对其内部计算的忠实因果描述。

## 汇总表

| 编号 | 代号 | 角色 | 会话 ID（前 8 位） | 轮 | 实验 | 分支 | 最终回答 | 判定 | 耗时(s) | 输出tokens | reasoning字符 | 附件 |
|---:|---|---|---|---:|---|---|---|---|---:|---:|---:|---|
| 01 | `A` | A baseline direct solve | `1bdf0f8f` | 1 | 实验一：初轮提示词消融 | `A_base` | 6 | ✗ | 441.0 | 36,734 | 121,440 | [01_A_base.md](agent-traces/01_A_base.md) |
| 01 | `A` | A baseline direct solve | `1bdf0f8f` | 2 | 实验二-A：质疑复核 | `recheck` | 7 | ✓ | 778.8 | 31,010 | 93,314 | [01_A_base.md](agent-traces/01_A_base.md) |
| 02 | `B` | B self-check variant | `0bd4c4f0` | 1 | 实验一：初轮提示词消融 | `B_selfcheck` | 7 | ✓ | 349.1 | 29,097 | 105,265 | [02_B_selfcheck.md](agent-traces/02_B_selfcheck.md) |
| 03 | `C` | C lower bound and construction | `36b2dc7f` | 1 | 实验一：初轮提示词消融 | `C_bound` | 7 | ✓ | 718.4 | 68,586 | 212,197 | [03_C_bound.md](agent-traces/03_C_bound.md) |
| 04 | `D` | D info-theory hint variant | `8265e8f7` | 1 | 实验一：初轮提示词消融 | `D_hint` | 6 | ✗ | 583.2 | 53,508 | 165,121 | [04_D_hint.md](agent-traces/04_D_hint.md) |
| 04 | `D` | D info-theory hint variant | `8265e8f7` | 2 | 实验二-A：质疑复核 | `recheck` | 6 | ✗ | 253.2 | 7,626 | 23,316 | [04_D_hint.md](agent-traces/04_D_hint.md) |
| 05 | `E` | E solve twice consistency | `fa10b40b` | 1 | 实验一：初轮提示词消融 | `E_twice` | 7 | ✓ | 690.3 | 66,780 | 200,820 | [05_E_twice.md](agent-traces/05_E_twice.md) |
| 06 | `F` | F minimal instruction variant | `bf8e19c2` | 1 | 实验一：初轮提示词消融 | `F_min` | 6 | ✗ | 628.4 | 59,575 | 186,214 | [06_F_min.md](agent-traces/06_F_min.md) |
| 06 | `F` | F minimal instruction variant | `bf8e19c2` | 2 | 实验二-A：质疑复核 | `recheck` | 7 | ✓ | 199.1 | 10,330 | 29,809 | [06_F_min.md](agent-traces/06_F_min.md) |
| 07 | `B2` | B replicate self-check | `f70ff32c` | 1 | 实验二-B：成功提示复现 | `B_replicate` | 7 | ✓ | 497.9 | 42,433 | 137,062 | [07_B2_selfcheck_rep.md](agent-traces/07_B2_selfcheck_rep.md) |
| 08 | `C2` | C replicate lower bound | `99063194` | 1 | 实验二-B：成功提示复现 | `C_replicate` | 结果：7  要点： - 下界：第一次选任意3盒；若答案为… | ✓ | 539.2 | 38,676 | 111,857 | [08_C2_bound_rep.md](agent-traces/08_C2_bound_rep.md) |
| 09 | `E2` | E replicate solve twice | `36d3f129` | 1 | 实验二-B：成功提示复现 | `E_replicate` | 6 | ✗ | 431.9 | 51,341 | 148,443 | [09_E2_twice_rep.md](agent-traces/09_E2_twice_rep.md) |
| 10 | `I-ctrl-1` | Control self-check run 1 | `50f439cb` | 1 | 实验三：思考指令引导 | `ctrl` | 6 | ✗ | 885.3 | 59,267 | 190,623 | [10_ctrl_1.md](agent-traces/10_ctrl_1.md) |
| 11 | `I-ctrl-2` | Control self-check run 2 | `6746a267` | 1 | 实验三：思考指令引导 | `ctrl` | 7 | ✓ | 971.9 | 55,873 | 182,442 | [11_ctrl_2.md](agent-traces/11_ctrl_2.md) |
| 12 | `I-ctrl-3` | Control self-check tiebreak run 3 | `ea76369e` | 1 | 实验三：思考指令引导（定夺） | `ctrl_tiebreak` | 6 | ✗ | 130.4 | 31,080 | 101,050 | [12_ctrl_3_tiebreak.md](agent-traces/12_ctrl_3_tiebreak.md) |
| 13 | `I-micro-1` | Minimal structure hook run 1 | `76800a46` | 1 | 实验三：思考指令引导 | `micro` | 7 | ✓ | 542.8 | 50,510 | 154,752 | [13_micro_1.md](agent-traces/13_micro_1.md) |
| 14 | `I-micro-2` | Minimal structure hook run 2 | `30a6c7a7` | 1 | 实验三：思考指令引导 | `micro` | 7 | ✓ | 707.0 | 55,290 | 177,592 | [14_micro_2.md](agent-traces/14_micro_2.md) |
| 15 | `I-short-1` | Short structural instruction run 1 | `d45574b1` | 1 | 实验三：思考指令引导 | `short` | 7 | ✓ | 619.1 | 54,608 | 166,664 | [15_short_1.md](agent-traces/15_short_1.md) |
| 16 | `I-short-2` | Short structural instruction run 2 | `0af6bfa5` | 1 | 实验三：思考指令引导 | `short` | 7 | ✓ | 916.0 | 63,191 | 202,750 | [16_short_2.md](agent-traces/16_short_2.md) |
| 17 | `I-quest-1` | Four self-questions run 1 | `d5408262` | 1 | 实验三：思考指令引导 | `quest` | 7 | ✓ | 456.7 | 50,258 | 153,571 | [17_quest_1.md](agent-traces/17_quest_1.md) |
| 18 | `I-quest-2` | Four self-questions run 2 | `a2cabd24` | 1 | 实验三：思考指令引导 | `quest` | 7 | ✓ | 832.8 | 58,475 | 190,262 | [18_quest_2.md](agent-traces/18_quest_2.md) |

## 统计摘要

- 响应总数：21；独立会话数：18。
- reasoning 字符总计：3,054,564；输出 token 总计：974,248。
- 正确响应：14 / 21；正确判定以标准答案 7 为准。
- 所有轮次的完整数值见 [measurements.csv](measurements.csv)。
