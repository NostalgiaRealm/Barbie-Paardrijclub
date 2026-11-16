
/* ==== relocation_candidate_003051bd @ 003051bd ==== 
 * signature: undefined relocation_candidate_003051bd(void)
 * body: 003051bd-003051ee
 */

void relocation_candidate_003051bd
               (undefined4 *param_1,undefined4 *param_2,undefined2 *param_3,undefined2 *param_4,
               int param_5)

{
  undefined4 uVar1;
  
  while (param_1 < param_2) {
    uVar1 = param_1[1];
    *param_3 = (short)*param_1;
    param_1 = param_1 + 2;
    param_3[1] = (short)uVar1;
    param_3 = param_3 + 2;
    if (param_4 <= param_3) {
      param_3 = (undefined2 *)((int)param_3 - param_5);
    }
  }
  return;
}


