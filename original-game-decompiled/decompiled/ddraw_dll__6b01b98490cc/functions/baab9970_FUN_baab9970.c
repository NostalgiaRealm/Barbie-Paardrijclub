
/* ==== FUN_baab9970 @ baab9970 ==== 
 * signature: int __stdcall FUN_baab9970(int param_1, int param_2, int param_3)
 * body: baab9970-baab9be5
 */

int FUN_baab9970(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar4;
  int *piVar5;
  undefined4 *unaff_FS_OFFSET;
  int *piVar6;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad85b8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  piVar1 = *(int **)(param_1 + 4);
  iVar4 = *(int *)(piVar1[1] + 0x10);
  if ((*(byte *)(piVar1 + 8) & 0x80) == 0) {
    LeaveCriticalSection(DAT_baadab68);
    iVar4 = -0x7789fdbc;
    goto LAB_baab9c07;
  }
  switch(param_2) {
  case 0:
    piVar6 = (int *)(iVar4 + 0x44c);
    *(int *)piVar1[0x19] = piVar1[0x18];
    *(int *)(piVar1[0x18] + 4) = piVar1[0x19];
LAB_baab9b64:
    piVar5 = piVar1 + 0x18;
    *piVar5 = *piVar6;
    piVar1[0x19] = (int)piVar6;
    *piVar6 = (int)piVar5;
    *(int **)(*piVar5 + 4) = piVar5;
    break;
  case 1:
    piVar6 = piVar1 + 0x18;
    *(int *)piVar1[0x19] = *piVar6;
    *(int *)(*piVar6 + 4) = piVar1[0x19];
    *piVar6 = iVar4 + 0x44c;
    piVar1[0x19] = *(int *)(iVar4 + 0x450);
    *(int **)(iVar4 + 0x450) = piVar6;
    *(int **)piVar1[0x19] = piVar6;
    break;
  case 2:
    piVar6 = piVar1 + 0x18;
    piVar5 = (int *)piVar1[0x19];
    if (iVar4 - (int)piVar5 != -0x44c) {
      *piVar5 = *piVar6;
      *(int *)(*piVar6 + 4) = piVar1[0x19];
      *piVar6 = (int)piVar5;
      piVar1[0x19] = piVar5[1];
      piVar5[1] = (int)piVar6;
      *(int **)piVar1[0x19] = piVar6;
    }
    break;
  case 3:
    piVar6 = (int *)piVar1[0x18];
    if (iVar4 - (int)piVar6 != -0x44c) {
      *(int **)piVar1[0x19] = piVar6;
      *(int *)(piVar1[0x18] + 4) = piVar1[0x19];
      goto LAB_baab9b64;
    }
    break;
  case 4:
  case 5:
    if ((*(byte *)(*(int **)(param_3 + 4) + 8) & 0x80) == 0) {
      LeaveCriticalSection(DAT_baadab68);
      iVar4 = -0x7789fdbc;
      goto LAB_baab9c07;
    }
    if (*(int *)(*(int *)(**(int **)(param_3 + 4) + 8) + 4) != *(int *)(*(int *)(*piVar1 + 8) + 4))
    {
      LeaveCriticalSection(DAT_baadab68);
      iVar4 = -0x7789fd45;
      goto LAB_baab9c07;
    }
    piVar5 = (int *)(iVar4 + 0x44c);
    piVar6 = (int *)*piVar5;
    if (piVar6 != piVar5) {
      do {
        if (piVar6[3] == param_3) break;
        piVar6 = (int *)*piVar6;
      } while (piVar6 != piVar5);
      if (piVar6 != piVar5) {
        piVar5 = piVar1 + 0x18;
        *(int *)piVar1[0x19] = *piVar5;
        *(int *)(*piVar5 + 4) = piVar1[0x19];
        if (param_2 != 4) goto LAB_baab9b64;
        *piVar5 = (int)piVar6;
        piVar1[0x19] = piVar6[1];
        piVar6[1] = (int)piVar5;
        *(int **)piVar1[0x19] = piVar5;
        break;
      }
    }
    LeaveCriticalSection(DAT_baadab68);
    iVar4 = -0x7ff8ffa9;
    goto LAB_baab9c07;
  default:
    LeaveCriticalSection(DAT_baadab68);
    iVar4 = -0x7ff8ffa9;
    goto LAB_baab9c07;
  }
  local_8 = 0xffffffff;
  iVar4 = 0;
  iVar2 = piVar1[0x17];
  if (iVar2 != 0) {
    if ((*(uint *)(*(int *)(iVar2 + 4) + 0x20) & 0x800) != 0) {
      FUN_baab9da0(iVar2,piVar1 + 0x20);
    }
    if ((piVar1[8] & 0x8000U) != 0) {
      uVar3 = *(uint *)(*piVar1 + 0x24);
      if (((uVar3 & 0x80000) == 0) || (piVar6 = *(int **)(*piVar1 + 0x30), piVar6 == (int *)0x0)) {
        piVar6 = (int *)0x0;
      }
      iVar4 = FUN_baab89e0(param_1,(uint *)(piVar1 + 0x1c),(undefined4 *)piVar1[0x17],
                           (uint *)(piVar1 + 0x20),uVar3,piVar6);
    }
  }
  LeaveCriticalSection(DAT_baadab68);
LAB_baab9c07:
  *unaff_FS_OFFSET = local_14;
  return iVar4;
}


