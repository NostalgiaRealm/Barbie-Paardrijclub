
/* ==== FUN_70005fa0 @ 70005fa0 ==== 
 * signature: undefined4 __stdcall FUN_70005fa0(int param_1, uint param_2, int param_3)
 * body: 70005fa0-7000600b
 */

undefined4 FUN_70005fa0(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (((param_2 & 2) != 0) && ((ushort)(param_2 >> 8) < 8)) {
    iVar2 = *(int *)(param_3 + 0x14);
    iVar3 = *(int *)(param_3 + 0x10);
    if (iVar3 <= iVar2) {
      uVar4 = param_2 >> 8 & 0xffff;
      *(int *)(param_1 + 0x8c + uVar4 * 0x44) = iVar3;
      *(int *)(param_1 + 0x90 + uVar4 * 0x44) = iVar2;
      iVar1 = param_1 + 0x5c + uVar4 * 0x44;
      *(uint *)(iVar1 + 0x38) = ((iVar2 - iVar3) + 1U >> 1) + iVar3;
      FUN_70005ee0(iVar1);
      return 0;
    }
    return 0x80070057;
  }
  return 0x80004001;
}


