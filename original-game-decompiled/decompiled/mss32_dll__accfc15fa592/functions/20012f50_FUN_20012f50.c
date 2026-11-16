
/* ==== FUN_20012f50 @ 20012f50 ==== 
 * signature: undefined __stdcall FUN_20012f50(int param_1, uint param_2)
 * body: 20012f50-20012fca
 */

void FUN_20012f50(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0x10), iVar1 != 0)) {
    puVar4 = (ushort *)(iVar1 + 10);
    iVar3 = 0;
    iVar2 = (int)*(short *)(iVar1 + 8);
    if (0 < iVar2) {
      do {
        if (*puVar4 == param_2) break;
        puVar4 = puVar4 + 3;
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar2);
    }
    if (iVar3 != iVar2) {
      iVar1 = *(int *)(iVar1 + 0xc + iVar3 * 6);
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(int *)(param_1 + 0x18) = iVar1 + *(int *)(param_1 + 0x14) + 8;
      if (DAT_2003ea4c == 0) {
        *(undefined4 *)(param_1 + 0x88) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x8c) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x90) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
      }
    }
  }
  return;
}


