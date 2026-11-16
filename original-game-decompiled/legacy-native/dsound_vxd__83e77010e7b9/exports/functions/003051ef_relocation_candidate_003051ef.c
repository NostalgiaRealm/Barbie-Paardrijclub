
/* ==== relocation_candidate_003051ef @ 003051ef ==== 
 * signature: undefined relocation_candidate_003051ef(void)
 * body: 003051ef-00305234
 */

void relocation_candidate_003051ef
               (int *param_1,int *param_2,undefined1 *param_3,undefined1 *param_4,int param_5)

{
  int iVar1;
  
  while (param_1 < param_2) {
    iVar1 = *param_1;
    param_1 = param_1 + 1;
    if (0x7fff < iVar1) {
      iVar1 = 0x7fff;
    }
    if (iVar1 < -0x7fff) {
      iVar1 = -0x7fff;
    }
    *param_3 = (char)((uint)(iVar1 + 0x8000) >> 8);
    param_3 = param_3 + 1;
    if (param_4 <= param_3) {
      param_3 = param_3 + -param_5;
    }
  }
  return;
}


