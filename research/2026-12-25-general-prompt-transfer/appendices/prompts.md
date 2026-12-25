# Prompt templates

TASK is replaced by the exact task text (including its final answer-format sentence). All arms forbid tools and request only the final answer.

## G0 baseline
禁止使用任何工具，仅凭推理。解答以下问题，只输出最终答案，不要解释。

TASK

## G1 neutral effort / length control
禁止使用任何工具，仅凭推理。请认真审题，保持专注与耐心，仔细分析，尽最大努力作答；不要仓促，多花些时间思考，给出你最有把握的最终答案。只输出最终答案，不要解释。

TASK

## V verification
禁止使用任何工具，仅凭推理。先完整理解目标与约束，再开始求解。得到候选答案后，请从正反两面检验：它是否真正成立、是否遗漏了反例或更优可能；确认无误后再作答。只输出最终答案，不要解释。

TASK

## A anti-anchoring / multiple approaches
禁止使用任何工具，仅凭推理。不要急于下结论或锚定第一直觉，也不要反复重复同一条思路。请尝试至少两种不同角度的分析，主动考虑边界情形、特殊情形和被忽略的假设；遇到矛盾时回头修正假设。只输出最终答案，不要解释。

TASK

## C combined (A + V)
禁止使用任何工具，仅凭推理。不要急于下结论或锚定第一直觉。先完整理解目标与约束，尝试从不同角度分析，主动寻找反例、边界情形和被忽略的假设。得到候选答案后，从正反两面检验它是否成立、是否还有更优可能；遇到矛盾时修正假设，确认无误后再作答。只输出最终答案，不要解释。

TASK
