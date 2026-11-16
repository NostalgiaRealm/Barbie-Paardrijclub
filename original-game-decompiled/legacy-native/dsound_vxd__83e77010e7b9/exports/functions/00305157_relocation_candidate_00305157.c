
/* ==== relocation_candidate_00305157 @ 00305157 ==== 
 * signature: undefined relocation_candidate_00305157(void)
 * body: 00305157-00305192
 */

void relocation_candidate_00305157
               (int *param_1,int *param_2,undefined1 *param_3,undefined1 *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  while (param_1 < param_2) {
    iVar1 = *param_1;
    iVar2 = param_1[1];
    param_1 = param_1 + 2;
    *param_3 = (char)((uint)(iVar1 + 0x8000) >> 8);
    param_3[1] = (char)((uint)(iVar2 + 0x8000) >> 8);
    param_3 = param_3 + 2;
    if (param_4 <= param_3) {
      param_3 = param_3 + -param_5;
    }
  }
  return;
}


