
/* ==== FUN_52221400 @ 52221400 ==== 
 * signature: undefined __cdecl FUN_52221400(int param_1)
 * body: 52221400-52221476
 */

void __cdecl FUN_52221400(int param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  
  if ((*(int *)(param_1 + 0x30) != 0) && (*(int *)(param_1 + 0x14) != 0)) {
    iVar3 = 1 << (*(byte *)(param_1 + 8) & 0x1f);
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x30) + 4) + 0x24);
    if (iVar1 != 0) {
      iVar1 = *(int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 0x10);
      iVar4 = iVar3;
      if (0 < iVar3) {
        pbVar2 = (byte *)(iVar1 + -1 + iVar3 * 4);
        do {
          if ((*pbVar2 & 0x80) == 0) break;
          pbVar2 = pbVar2 + -4;
          iVar4 = iVar4 + -1;
        } while (0 < iVar4);
      }
      *(int *)(param_1 + 0x14) = iVar1;
      if (0x32 < iVar3 - iVar4) {
        *(int *)(param_1 + 0x18) = iVar4;
        return;
      }
      *(int *)(param_1 + 0x18) = iVar3;
      return;
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}


