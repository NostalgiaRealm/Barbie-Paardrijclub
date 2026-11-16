
/* ==== FUN_5002baee @ 5002baee ==== 
 * signature: uint __fastcall FUN_5002baee(int param_1)
 * body: 5002baee-5002bc37
 */

uint __fastcall FUN_5002baee(int param_1)

{
  bool bVar1;
  undefined4 in_EAX;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint *in_stack_00000c08;
  int in_stack_00000c0c;
  
  puVar9 = (undefined4 *)register0x00000010;
  for (; puVar9 = puVar9 + 1, param_1 != 0; param_1 = param_1 + -1) {
    *puVar9 = in_EAX;
  }
  puVar9 = (undefined4 *)&stack0x00000404;
  for (iVar3 = 0x100; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar9 = in_EAX;
    puVar9 = puVar9 + 1;
  }
  puVar9 = (undefined4 *)&stack0x00000804;
  for (iVar3 = 0x100; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar9 = in_EAX;
    puVar9 = puVar9 + 1;
  }
  bVar1 = true;
  uVar2 = FUN_5002bc40();
  uVar2 = uVar2 | 0xff000000;
  puVar5 = in_stack_00000c08;
  iVar3 = in_stack_00000c0c;
  if (0 < in_stack_00000c0c) {
    do {
      uVar4 = *puVar5;
      if (uVar4 == uVar2) {
        bVar1 = false;
      }
      uVar6 = uVar4 >> 8 & 0xff;
      uVar8 = (uVar4 & 0xff0000) >> 0x10;
      uVar4 = uVar4 & 0xff;
      if (uVar8 == 0) {
        if (uVar6 == 0) {
          *(undefined4 *)(&stack0x00000804 + uVar4 * 4) = 1;
        }
        else if (uVar4 == 0) {
          *(undefined4 *)(&stack0x00000404 + uVar6 * 4) = 1;
        }
      }
      else if ((uVar6 == 0) && (uVar4 == 0)) {
        *(undefined4 *)(&stack0x00000004 + uVar8 * 4) = 1;
      }
      iVar3 = iVar3 + -1;
      puVar5 = puVar5 + 1;
    } while (iVar3 != 0);
  }
  if (!bVar1) {
    uVar2 = 0;
    iVar3 = 0;
    do {
      if (*(int *)(&stack0x00000004 + iVar3) == 0) {
        return uVar2 << 0x10;
      }
      if (*(int *)(&stack0x00000404 + iVar3) == 0) {
        return uVar2 << 8;
      }
      if (*(int *)(&stack0x00000804 + iVar3) == 0) {
        return uVar2;
      }
      iVar3 = iVar3 + 4;
      uVar2 = uVar2 + 1;
    } while (iVar3 < 0x400);
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      uVar2 = FUN_5002bc40();
      uVar2 = uVar2 | 0xff000000;
      bVar1 = true;
      iVar7 = 0;
      puVar5 = in_stack_00000c08;
      if (0 < in_stack_00000c0c) {
        do {
          if (*puVar5 == uVar2) {
            bVar1 = false;
            break;
          }
          iVar7 = iVar7 + 1;
          puVar5 = puVar5 + 1;
        } while (iVar7 < in_stack_00000c0c);
      }
      if (9 < iVar3) {
        bVar1 = true;
      }
    } while (!bVar1);
  }
  return uVar2;
}


