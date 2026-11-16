
/* ==== FUN_7000c9f0 @ 7000c9f0 ==== 
 * signature: undefined4 __stdcall FUN_7000c9f0(int param_1, int param_2)
 * body: 7000c9f0-7000ca7a
 */

undefined4 FUN_7000c9f0(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = (uint)*(ushort *)(param_1 + 2);
  if ((uVar2 - 0x32 < 10) && (*(short *)(param_1 + 4) == 0)) {
    uVar1 = *(undefined4 *)(DirectInputData_7000c0ca + (uVar2 - 0x30) * 8 + 2);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)((uVar2 - 0x30) * 8 + 0x7000c0c8);
    *(undefined4 *)(param_2 + 8) = uVar1;
    FUN_70007d20(DAT_70010448,uVar2 + 0x3d0,(undefined4 *)(param_2 + 0x1c),0x100);
    *(undefined2 *)(param_2 + 0x21c) = 0;
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x18) = 0;
    return 0;
  }
  return 0x80070002;
}


