
/* ==== relocation_candidate_003052da @ 003052da ==== 
 * signature: undefined relocation_candidate_003052da(void)
 * body: 003052da-00305331
 */

void relocation_candidate_003052da
               (int *param_1,int *param_2,undefined2 *param_3,undefined2 *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  
  while (param_1 < param_2) {
    iVar1 = *param_1;
    iVar2 = param_1[1];
    param_1 = param_1 + 2;
    if (0x7fff < iVar1) {
      iVar1 = 0x7fff;
    }
    if (iVar1 < -0x7fff) {
      iVar1 = -0x7fff;
    }
    if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if (iVar2 < -0x7fff) {
      iVar2 = -0x7fff;
    }
    *param_3 = (short)iVar1;
    puVar3 = param_3 + 2;
    param_3[1] = (short)iVar2;
    param_3 = puVar3;
    if (param_4 <= puVar3) {
      param_3 = (undefined2 *)((int)puVar3 - param_5);
    }
  }
  return;
}


