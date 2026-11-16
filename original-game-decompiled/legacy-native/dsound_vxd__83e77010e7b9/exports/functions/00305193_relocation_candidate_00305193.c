
/* ==== relocation_candidate_00305193 @ 00305193 ==== 
 * signature: undefined relocation_candidate_00305193(void)
 * body: 00305193-003051bc
 */

void relocation_candidate_00305193
               (undefined4 *param_1,undefined4 *param_2,undefined2 *param_3,undefined2 *param_4,
               int param_5)

{
  undefined4 uVar1;
  
  while (param_1 < param_2) {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    *param_3 = (short)uVar1;
    param_3 = param_3 + 1;
    if (param_4 <= param_3) {
      param_3 = (undefined2 *)((int)param_3 - param_5);
    }
  }
  return;
}


