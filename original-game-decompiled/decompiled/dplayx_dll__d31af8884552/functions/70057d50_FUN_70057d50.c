
/* ==== FUN_70057d50 @ 70057d50 ==== 
 * signature: int __stdcall FUN_70057d50(void)
 * body: 70057d50-70058029
 */

int FUN_70057d50(void)

{
  short *psVar1;
  uint uVar2;
  LPVOID pvVar3;
  int iVar4;
  DWORD DVar5;
  short **ppsVar6;
  int in_stack_00000004;
  int in_stack_00000008;
  int local_38;
  LPVOID local_34;
  int local_30;
  undefined4 local_2c;
  SIZE_T local_28;
  short *local_24;
  int iStack_20;
  short *psStack_1c;
  int iStack_18;
  short *psStack_14;
  int iStack_10;
  undefined4 uStack_c;
  undefined1 auStack_8 [8];
  
  ppsVar6 = (short **)0x0;
  local_38 = 0;
  local_30 = 0;
  local_34 = (LPVOID)0x0;
  local_28 = 0;
  local_2c = 0;
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory((uchar *)&local_24,0x1c);
  if (*(int *)(in_stack_00000004 + 0x98) != 0) {
    psVar1 = *(short **)(*(int *)(in_stack_00000004 + 0x98) + 8);
    if (psVar1 != (short *)0x0) {
      local_24 = psVar1;
      iStack_20 = FUN_700448b0(psVar1);
      iStack_20 = iStack_20 + -1;
    }
    psVar1 = *(short **)(*(int *)(in_stack_00000004 + 0x98) + 0xc);
    if (psVar1 != (short *)0x0) {
      psStack_14 = psVar1;
      iStack_10 = FUN_700448b0(psVar1);
      iStack_10 = iStack_10 + -1;
    }
    psVar1 = *(short **)(*(int *)(in_stack_00000004 + 0x98) + 0x10);
    if (psVar1 != (short *)0x0) {
      psStack_1c = psVar1;
      iStack_18 = FUN_700448b0(psVar1);
      iStack_18 = iStack_18 + -1;
    }
    uStack_c = 2;
    ppsVar6 = &local_24;
  }
  pvVar3 = (LPVOID)FUN_70057b90(8);
  if (pvVar3 == (LPVOID)0x0) {
    return -0x7ff8fff2;
  }
  iVar4 = FUN_70059cb0(0,*(undefined4 *)(*(int *)(in_stack_00000004 + 0x7c) + 8),
                       (undefined4 *)(2 - (uint)(in_stack_00000008 == 1)),0,ppsVar6,0,0,pvVar3,
                       auStack_8);
  if (iVar4 < 0) {
    switch(iVar4) {
    case -0x7ff6fcfe:
      iVar4 = -0x7fffbfff;
      break;
    default:
      break;
    case -0x7ff6fcfb:
      iVar4 = -0x7788f808;
      break;
    case -0x7ff6fcf8:
      iVar4 = -0x7ff8ffa9;
      break;
    case -0x7ff6fcf3:
      iVar4 = -0x7788f7e0;
    }
    goto LAB_70057e56;
  }
  iVar4 = FUN_70059380(*(int *)(in_stack_00000004 + 0x7c),&local_2c);
  if (iVar4 < 0) goto LAB_70057e56;
  iVar4 = FUN_7005a480(&local_38,u_DPLAY_7006774c,
                       *(LPCWSTR *)(*(int *)(in_stack_00000004 + 0x7c) + 0xc),
                       *(undefined4 *)(*(int *)(in_stack_00000004 + 0x7c) + 0x10),0x10);
  if (iVar4 == 0) {
    DVar5 = GetLastError();
    if (0x80090006 < DVar5) {
      switch(DVar5) {
      case 0x80090014:
        iVar4 = -0x7ff8ffa9;
        break;
      default:
        goto switchD_70057f59_caseD_80090015;
      case 0x80090017:
        iVar4 = -0x7ff8ffa9;
        break;
      case 0x8009001d:
        iVar4 = -0x7788f808;
        break;
      case 0x8009001e:
        iVar4 = -0x7788f808;
        break;
      case 0x8009001f:
        iVar4 = -0x7ff8ffa9;
      }
      goto LAB_70057e56;
    }
    if (DVar5 == 0x80090006) {
      iVar4 = -0x7788f808;
      goto LAB_70057e56;
    }
    if (DVar5 == 0x57) {
      iVar4 = -0x7ff8ffa9;
      goto LAB_70057e56;
    }
  }
switchD_70057f59_caseD_80090015:
  iVar4 = FUN_7005a480(&local_38,u_DPLAY_70067740,
                       *(LPCWSTR *)(*(int *)(in_stack_00000004 + 0x7c) + 0xc),
                       *(undefined4 *)(*(int *)(in_stack_00000004 + 0x7c) + 0x10),8);
  if (iVar4 == 0) {
    iVar4 = -0x7788f808;
  }
  else {
    iVar4 = FUN_700599e0(local_38,&local_30,(int *)&local_34,&local_28);
    if (-1 < iVar4) {
      *(LPVOID *)(in_stack_00000004 + 0xa0) = pvVar3;
      *(undefined4 *)(in_stack_00000004 + 0x80) = local_2c;
      *(int *)(in_stack_00000004 + 0x88) = local_38;
      *(int *)(in_stack_00000004 + 0x8c) = local_30;
      *(LPVOID *)(in_stack_00000004 + 0x90) = local_34;
      uVar2 = *(uint *)(in_stack_00000004 + 0xc);
      *(SIZE_T *)(in_stack_00000004 + 0x94) = local_28;
      *(undefined4 *)(in_stack_00000004 + 0xa8) = 0;
      *(uint *)(in_stack_00000004 + 0xc) = uVar2 | 0x400;
      *(uint *)(in_stack_00000004 + 0xc) = uVar2 | 0x1400;
      return 0;
    }
  }
LAB_70057e56:
  FUN_7005a5a0(0);
  FUN_7005a5a0(local_30);
  FUN_7005a550(local_38,0);
  if (pvVar3 != (LPVOID)0x0) {
    FUN_70059ee0();
    FUN_70057c00(pvVar3);
  }
  if (local_34 != (LPVOID)0x0) {
    FUN_70057c00(local_34);
  }
  return iVar4;
}


