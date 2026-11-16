
/* ==== FUN_70031ef0 @ 70031ef0 ==== 
 * signature: undefined4 __stdcall FUN_70031ef0(char * param_1, int param_2, int * param_3, int param_4)
 * body: 70031ef0-70031fa9
 */

undefined4 FUN_70031ef0(char *param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  undefined1 in_ZF;
  
  iVar1 = 0x10;
  pcVar2 = "";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    in_ZF = *param_1 == *pcVar2;
    param_1 = param_1 + 1;
    pcVar2 = pcVar2 + 1;
  } while ((bool)in_ZF);
  if (((bool)in_ZF) && (param_2 == 0x14)) {
    iVar1 = FUN_70032630((int *)&DAT_70036010,0x10,*param_3);
    if (-1 < iVar1) {
      iVar1 = FUN_70032630((int *)&DAT_70036020,0x3c,param_3[1]);
      if (-1 < iVar1) {
        iVar1 = FUN_70032630((int *)&DAT_70036060,0xc,param_3[2]);
        if (-1 < iVar1) {
          iVar1 = FUN_70032630((int *)&DAT_70036070,0x10,param_3[3]);
          if (-1 < iVar1) {
            iVar1 = FUN_70032630((int *)&DAT_70036080,0x14,param_3[4]);
            if (-1 < iVar1) {
              piVar3 = (int *)(param_4 + 0x70);
              for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
                *piVar3 = *param_3;
                param_3 = param_3 + 1;
                piVar3 = piVar3 + 1;
              }
              *(undefined4 *)(param_4 + 0x6c) = 1;
            }
          }
        }
      }
    }
  }
  return 1;
}


