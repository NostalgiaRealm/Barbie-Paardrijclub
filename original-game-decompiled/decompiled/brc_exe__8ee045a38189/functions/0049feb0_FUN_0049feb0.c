
/* ==== FUN_0049feb0 @ 0049feb0 ==== 
 * signature: undefined __fastcall FUN_0049feb0(int param_1)
 * body: 0049feb0-0049ff93
 */

void __fastcall FUN_0049feb0(int param_1)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  undefined2 unaff_SI;
  undefined2 uStack_198;
  int iStack_190;
  byte bStack_174;
  undefined4 local_16c [89];
  short sStack_8;
  
  local_16c[0] = 0x16c;
  iVar2 = *(int *)(param_1 + 0x14);
  piVar3 = *(int **)(iVar2 + 0xc);
  (**(code **)(*piVar3 + 0x2c))(piVar3,local_16c,0);
  if (sStack_8 == 0) {
    *(undefined2 *)(param_1 + 0x20) = 8;
  }
  else {
    *(undefined2 *)(param_1 + 0x20) = 10;
  }
  if ((bStack_174 & 0x40) != 0) {
    *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) | 4;
  }
  if ((bStack_174 & 1) != 0) {
    *(ushort *)(param_1 + 0x20) = *(ushort *)(param_1 + 0x20) | 1;
  }
  piVar3 = *(int **)(iVar2 + 0xc);
  (**(code **)(*piVar3 + 0x30))(piVar3,&stack0xfffffe1c);
  *(undefined2 *)(param_1 + 0x3e) = 0x6c;
  *(undefined2 *)(param_1 + 0x3c) = unaff_SI;
  *(undefined2 *)(param_1 + 0x40) = uStack_198;
  DAT_00808004 = (ushort)(iStack_190 == 0x7e0);
  sVar1 = *(short *)(param_1 + 0x40);
  if (sVar1 != 8) {
    if (sVar1 == 0x10) {
      if (iStack_190 != 0x7e0) {
        if (iStack_190 != 0x3e0) {
          return;
        }
        *(ushort *)(param_1 + 0x22) = *(ushort *)(param_1 + 0x22) | 1;
        return;
      }
    }
    else if (sVar1 != 0x20) {
      return;
    }
  }
  *(ushort *)(param_1 + 0x22) = *(ushort *)(param_1 + 0x22) | 1;
  return;
}


