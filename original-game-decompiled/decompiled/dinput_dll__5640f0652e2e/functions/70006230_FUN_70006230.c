
/* ==== FUN_70006230 @ 70006230 ==== 
 * signature: undefined4 __stdcall FUN_70006230(int param_1, int param_2, int param_3)
 * body: 70006230-7000627b
 */

undefined4 FUN_70006230(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = *(uint *)(param_2 + 8);
  if (((uVar2 & 2) != 0) && ((ushort)(uVar2 >> 8) < 8)) {
    iVar1 = param_1 + (uVar2 >> 8 & 0xffff) * 0x44;
    uVar3 = *(undefined4 *)(iVar1 + 0x90);
    *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(iVar1 + 0x8c);
    *(undefined4 *)(param_3 + 0x14) = uVar3;
    return 0;
  }
  return 0x80070057;
}


