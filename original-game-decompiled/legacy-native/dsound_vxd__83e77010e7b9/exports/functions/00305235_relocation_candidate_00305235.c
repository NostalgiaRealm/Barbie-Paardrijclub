
/* ==== relocation_candidate_00305235 @ 00305235 ==== 
 * signature: undefined relocation_candidate_00305235(void)
 * body: 00305235-00305296
 */

void relocation_candidate_00305235
               (int *param_1,int *param_2,undefined1 *param_3,undefined1 *param_4,int param_5)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  
  while (param_1 < param_2) {
    iVar2 = *param_1;
    iVar3 = param_1[1];
    param_1 = param_1 + 2;
    if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if (iVar2 < -0x7fff) {
      iVar2 = -0x7fff;
    }
    if (0x7fff < iVar3) {
      iVar3 = 0x7fff;
    }
    if (iVar3 < -0x7fff) {
      iVar3 = -0x7fff;
    }
    *param_3 = (char)((uint)(iVar2 + 0x8000) >> 8);
    puVar1 = param_3 + 2;
    param_3[1] = (char)((uint)(iVar3 + 0x8000) >> 8);
    param_3 = puVar1;
    if (param_4 <= puVar1) {
      param_3 = puVar1 + -param_5;
    }
  }
  return;
}


