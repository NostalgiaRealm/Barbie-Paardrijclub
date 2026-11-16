
/* ==== FUN_00445588 @ 00445588 ==== 
 * signature: undefined __register FUN_00445588(int * param_1, int param_2)
 * body: 00445588-004455f0;00445605-0044593b
 */

void FUN_00445588(int *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 *local_18;
  undefined4 *local_14;
  int *local_10;
  uint local_c;
  int *local_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  local_18 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  pcStack_2c = thunk_FUN_004030e8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  local_8 = param_1;
  (**(code **)(*param_1 + 0x20))();
  if ((char)local_8[0x11] != '\0') {
    iVar6 = 1;
    local_c = 0xffffffff;
    local_10 = (int *)0x0;
    while (iVar5 = FUN_004035f8(param_2), iVar6 <= iVar5) {
      iVar5 = iVar6 + 1;
      switch(*(undefined1 *)(param_2 + -1 + iVar6)) {
      case 0:
        iVar3 = FUN_004035f8(param_2);
        iVar6 = iVar5;
        if (iVar3 < iVar5) goto LAB_00445921;
        while (cVar1 = *(char *)(param_2 + -1 + iVar5), cVar1 != '\0') {
          if (cVar1 == '\x01') {
            FUN_004037fc(param_2,iVar6,iVar5 - iVar6,(int *)&local_18);
            FUN_00431288(local_8[0x22],local_18);
            iVar6 = iVar5 + 1;
          }
          iVar5 = iVar5 + 1;
          iVar3 = FUN_004035f8(param_2);
          if (iVar3 < iVar5) goto LAB_00445921;
        }
        iVar6 = iVar5 + 1;
        break;
      case 1:
        iVar3 = FUN_004035f8(param_2);
        iVar6 = iVar5;
        if (iVar3 < iVar5) goto LAB_00445921;
        while (cVar1 = *(char *)(param_2 + -1 + iVar5), cVar1 != '\0') {
          if (cVar1 == '\x01') {
            FUN_004037fc(param_2,iVar6,iVar5 - iVar6,(int *)&local_18);
            FUN_00431288(local_8[0x23],local_18);
            iVar6 = iVar5 + 1;
          }
          iVar5 = iVar5 + 1;
          iVar3 = FUN_004035f8(param_2);
          if (iVar3 < iVar5) goto LAB_00445921;
        }
        iVar6 = iVar5 + 1;
        break;
      case 2:
        iVar3 = FUN_004035f8(param_2);
        if ((iVar3 < iVar6 + 5) || (uVar2 = *(uint *)(param_2 + -1 + iVar5), uVar2 == 0xffffffff))
        goto LAB_00445921;
        if (uVar2 != local_c) {
          local_c = uVar2;
          iVar5 = FUN_00431250(local_8[0xc],uVar2);
          local_10 = FUN_00445510(local_8[0x1f],iVar5);
          if (local_10 == (int *)0x0) goto LAB_00445921;
        }
        iVar6 = iVar6 + 5;
        iVar3 = FUN_004035f8(param_2);
        iVar5 = iVar6;
        if (iVar3 < iVar6) goto LAB_00445921;
        while (cVar1 = *(char *)(param_2 + -1 + iVar6), cVar1 != '\0') {
          if (cVar1 == '\x01') {
            FUN_004037fc(param_2,iVar5,iVar6 - iVar5,(int *)&local_18);
            FUN_00431288(local_10[1],local_18);
            iVar5 = iVar6 + 1;
          }
          iVar6 = iVar6 + 1;
          iVar3 = FUN_004035f8(param_2);
          if (iVar3 < iVar6) goto LAB_00445921;
        }
        iVar6 = iVar6 + 1;
        break;
      case 3:
        iVar3 = FUN_004035f8(param_2);
        if ((iVar3 < iVar6 + 5) || (uVar2 = *(uint *)(param_2 + -1 + iVar5), uVar2 == 0xffffffff))
        goto LAB_00445921;
        if (uVar2 != local_c) {
          local_c = uVar2;
          iVar5 = FUN_00431250(local_8[0xc],uVar2);
          local_10 = FUN_00445510(local_8[0x1f],iVar5);
          if (local_10 == (int *)0x0) goto LAB_00445921;
        }
        iVar6 = iVar6 + 5;
        iVar3 = FUN_004035f8(param_2);
        iVar5 = iVar6;
        if (iVar3 < iVar6) goto LAB_00445921;
        while (cVar1 = *(char *)(param_2 + -1 + iVar6), cVar1 != '\0') {
          if (cVar1 == '\x01') {
            FUN_004037fc(param_2,iVar5,iVar6 - iVar5,(int *)&local_18);
            FUN_00431288(local_10[2],local_18);
            iVar5 = iVar6 + 1;
          }
          iVar6 = iVar6 + 1;
          iVar3 = FUN_004035f8(param_2);
          if (iVar3 < iVar6) goto LAB_00445921;
        }
        iVar6 = iVar6 + 1;
        break;
      case 4:
        iVar3 = FUN_004035f8(param_2);
        iVar6 = iVar5;
        if (iVar3 < iVar5) goto LAB_00445921;
        while (cVar1 = *(char *)(param_2 + -1 + iVar6), cVar1 != '\0') {
          if (cVar1 == '\x01') {
            FUN_004037fc(param_2,iVar5,iVar6 - iVar5,(int *)&local_14);
            iVar5 = iVar6 + 1;
            break;
          }
          iVar6 = iVar6 + 1;
          iVar3 = FUN_004035f8(param_2);
          if (iVar3 < iVar6) goto LAB_00445921;
        }
        iVar6 = FUN_004035f8(param_2);
        if ((iVar6 < iVar5 + 4) || (uVar2 = *(uint *)(param_2 + -1 + iVar5), uVar2 == 0xffffffff))
        goto LAB_00445921;
        if (uVar2 != local_c) {
          local_c = uVar2;
          iVar6 = FUN_00431250(local_8[0xc],uVar2);
          local_10 = FUN_00445510(local_8[0x1f],iVar6);
          if (local_10 == (int *)0x0) goto LAB_00445921;
        }
        iVar3 = iVar5 + 4;
        iVar6 = FUN_004035f8(param_2);
        if (iVar6 < iVar5 + 0x14) goto LAB_00445921;
        piVar4 = FUN_00403c8c(0x14,(char *)(DelphiKnownData_0044518a + 0x102));
        piVar4[1] = *(int *)(param_2 + -1 + iVar3);
        FUN_004034d4(piVar4,local_14);
        piVar4[4] = *(int *)(param_2 + 3 + iVar3);
        piVar4[2] = *(int *)(param_2 + 7 + iVar3);
        piVar4[3] = *(int *)(param_2 + 0xb + iVar3);
        iVar6 = iVar5 + 0x14;
        FUN_00431134(local_10[3],piVar4);
        break;
      default:
        (**(code **)(*local_8 + 0x20))();
        goto LAB_00445921;
      }
    }
  }
LAB_00445921:
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_00445943;
  pcStack_2c = (code *)0x44593b;
  FUN_004034a4((int *)&local_18,2);
  return;
}


