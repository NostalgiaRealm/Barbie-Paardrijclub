
/* ==== FUN_baac9dc0 @ baac9dc0 ==== 
 * signature: undefined __cdecl FUN_baac9dc0(int param_1, undefined4 * param_2, int param_3, int param_4, undefined4 * param_5, int param_6)
 * body: baac9dc0-baac9e3b
 */

void __cdecl
FUN_baac9dc0(int param_1,undefined4 *param_2,int param_3,int param_4,undefined4 *param_5,int param_6
            )

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_6 + 0x28) = 0x180000;
  *(undefined2 *)(param_6 + 0x24) = 0x9c;
  if ((param_4 != 0) && (*(short *)((int)param_2 + 0x12) != 0)) {
    *(undefined4 *)(param_6 + 0x28) = 0x580000;
  }
  uVar1 = 0;
  *(undefined4 *)(param_6 + 0x6c) = *param_2;
  *(undefined4 *)(param_6 + 0x70) = param_2[1];
  *(uint *)(param_6 + 0x78) = (uint)*(ushort *)((int)param_2 + 0x12);
  if (param_3 != 0) {
    uVar1 = 0x80000000;
    *(undefined4 *)(param_6 + 0x68) = param_2[3];
    *(uint *)(param_6 + 0x28) = *(uint *)(param_6 + 0x28) | 0x40000;
    if ((*(uint *)(param_1 + 4) & 0x40) != 0) {
      uVar1 = 0x80000004;
    }
  }
  *param_5 = uVar1;
  return;
}


