
/* ==== FUN_5000e33a @ 5000e33a ==== 
 * signature: uint __cdecl FUN_5000e33a(undefined4 param_1, uint param_2)
 * body: 5000e33a-5000e4ee
 */

uint __cdecl FUN_5000e33a(undefined4 param_1,uint param_2)

{
  uint *puVar1;
  ushort *puVar2;
  int *piVar3;
  int iVar4;
  uint *in_EAX;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool in_ZF;
  int iVar9;
  uint uStack00000014;
  uint in_stack_00000020;
  int *in_stack_00000024;
  int *in_stack_00000028;
  int *in_stack_0000002c;
  uint *in_stack_00000030;
  uint *in_stack_00000034;
  
  if (((in_ZF) || ((int)in_stack_00000020 < 0)) || (*in_EAX <= in_stack_00000020)) {
    uVar5 = FUN_500134b0(0x88760316);
    return uVar5;
  }
  piVar3 = (int *)in_EAX[2];
  iVar4 = *piVar3;
  while (iVar4 < (int)in_stack_00000020) {
    piVar3 = (int *)piVar3[0x10];
    iVar4 = *piVar3;
  }
  if (in_stack_00000024 != (int *)0x0) {
    *in_stack_00000024 = piVar3[1];
  }
  if (in_stack_0000002c != (int *)0x0) {
    *in_stack_0000002c = piVar3[3];
  }
  if (in_stack_00000028 != (int *)0x0) {
    *in_stack_00000028 = piVar3[4];
  }
  if ((in_stack_00000034 != (uint *)0x0) || (in_stack_00000030 != (uint *)0x0)) {
    iVar7 = 0;
    iVar4 = piVar3[3];
    if (iVar4 == 0) {
      uVar5 = piVar3[6] + piVar3[4] * 3;
    }
    else {
      uVar5 = piVar3[4] * iVar4;
    }
    if (in_stack_00000034 == (uint *)0x0) {
      *in_stack_00000030 = uVar5;
      return 0;
    }
    if (*in_stack_00000030 < uVar5) {
      return 0x80070057;
    }
    puVar1 = in_stack_00000034 + *in_stack_00000030;
    if (iVar4 != 0) {
      param_2 = iVar4 - 2;
    }
    uStack00000014 = 0;
    if (piVar3[4] != 0) {
      iVar9 = 0;
      do {
        if (iVar4 == 0) {
          param_2 = (uint)*(ushort *)(piVar3[5] + 4 + iVar9);
          if (in_stack_00000034 < puVar1) {
            *in_stack_00000034 = param_2 + 2;
            in_stack_00000034 = in_stack_00000034 + 1;
            goto LAB_5000e44d;
          }
LAB_5000e463:
          if (in_stack_00000034 < puVar1) {
            *in_stack_00000034 = (uint)*(ushort *)(piVar3[7] + 2 + iVar7 * 8);
            in_stack_00000034 = in_stack_00000034 + 1;
          }
        }
        else {
LAB_5000e44d:
          if (in_stack_00000034 < puVar1) {
            *in_stack_00000034 = (uint)*(ushort *)(piVar3[7] + iVar7 * 8);
            in_stack_00000034 = in_stack_00000034 + 1;
            goto LAB_5000e463;
          }
        }
        if (param_2 != 0) {
          iVar8 = iVar7 * 8;
          uVar6 = param_2;
          do {
            if (in_stack_00000034 < puVar1) {
              puVar2 = (ushort *)(piVar3[7] + 4 + iVar8);
              iVar8 = iVar8 + 8;
              *in_stack_00000034 = (uint)*puVar2;
              iVar7 = iVar7 + 1;
              in_stack_00000034 = in_stack_00000034 + 1;
            }
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
        iVar9 = iVar9 + 6;
        uStack00000014 = uStack00000014 + 1;
      } while (uStack00000014 < (uint)piVar3[4]);
    }
    *in_stack_00000030 = uVar5;
  }
  return 0;
}


