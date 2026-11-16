
/* ==== FUN_0043e4e0 @ 0043e4e0 ==== 
 * signature: undefined __register FUN_0043e4e0(int * param_1, int param_2, undefined4 param_3, int param_4)
 * body: 0043e4e0-0043e516;0043e5bf-0043ec07;0043ec3a-0043ee13
 */

void FUN_0043e4e0(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  uint *in_FS_OFFSET;
  bool bVar7;
  float10 in_ST0;
  uint in_stack_ffffffc4;
  char *pcVar8;
  undefined2 uVar9;
  undefined2 uVar11;
  byte **ppbVar10;
  uint uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  char *local_18;
  byte *local_14;
  int *local_10;
  int local_c;
  
  puStack_28 = &stack0xfffffffc;
  local_14 = (byte *)0x0;
  local_18 = (char *)0x0;
  pcStack_2c = thunk_FUN_004030e8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = (uint)&uStack_30;
  switch(*(undefined4 *)(param_2 + 8)) {
  case 0:
    puStack_28 = &stack0xfffffffc;
    uVar5 = FUN_00444d78(param_4,0xfffffffe);
    FUN_00430fcc(uVar5,(int *)&local_14);
    FUN_004450dc(param_4,0xffffffff,(undefined4 *)local_14);
    break;
  case 1:
    puStack_28 = &stack0xfffffffc;
    FUN_00444dd4(param_4,0xfffffffe,(int *)&local_14);
    iVar3 = FUN_00431038(local_14,extraout_EDX,extraout_ECX);
    FUN_00445008(param_4,0xffffffff,iVar3);
    break;
  case 2:
    puStack_28 = &stack0xfffffffc;
    FUN_00444dd4(param_4,0xfffffffe,(int *)&local_14);
    uVar9 = SUB42(local_14,0);
    uVar11 = (undefined2)((uint)local_14 >> 0x10);
    uVar4 = FUN_00444d78(param_4,0xfffffffd);
    iVar3 = FUN_0043104c((byte *)CONCAT22(uVar11,uVar9),uVar4,extraout_ECX_00);
    FUN_00445008(param_4,0xffffffff,iVar3);
    break;
  case 3:
    puStack_28 = &stack0xfffffffc;
    FUN_00444dd4(param_4,0xfffffffd,(int *)&local_14);
    uVar9 = SUB42(local_14,0);
    uVar11 = (undefined2)((uint)local_14 >> 0x10);
    FUN_00444dd4(param_4,0xfffffffe,(int *)&local_18);
    iVar3 = FUN_004038e0(local_18,(char *)CONCAT22(uVar11,uVar9));
    FUN_00445008(param_4,0xffffffff,iVar3);
    break;
  case 4:
    ppbVar10 = &local_14;
    puStack_28 = &stack0xfffffffc;
    FUN_00444dd4(param_4,0xfffffffe,(int *)&local_18);
    pcVar8 = local_18;
    in_stack_ffffffc4 = FUN_00444d78(param_4,0xfffffffc);
    iVar3 = FUN_00444d78(param_4,0xfffffffd);
    FUN_004037fc((int)pcVar8,iVar3,in_stack_ffffffc4,(int *)ppbVar10);
    FUN_004450dc(param_4,0xffffffff,(undefined4 *)local_14);
    break;
  case 5:
    puStack_28 = &stack0xfffffffc;
    piVar6 = (int *)FUN_00444d98(param_4,*(int *)(param_4 + 0xc) - 1);
    FUN_00441570(piVar6,1,(int *)&local_10);
    if ((local_10 != (int *)0x0) && (*(char *)(local_c + 0xc) == '\n')) {
      uVar4 = FUN_00444d78(param_4,0xfffffffd);
      uVar9 = (undefined2)uVar4;
      uVar11 = (undefined2)((uint)uVar4 >> 0x10);
      iVar3 = FUN_00444d78(param_4,0xfffffffe);
      FUN_0040383c(local_10,iVar3,CONCAT22(uVar11,uVar9));
    }
    break;
  case 6:
    puStack_28 = &stack0xfffffffc;
    piVar6 = (int *)FUN_00444d98(param_4,*(int *)(param_4 + 0xc) - 2);
    FUN_00441570(piVar6,1,(int *)&local_10);
    if ((local_10 != (int *)0x0) && (*(char *)(local_c + 0xc) == '\n')) {
      FUN_00444dd4(param_4,0xffffffff,(int *)&local_14);
      uVar9 = SUB42(local_14,0);
      uVar11 = (undefined2)((uint)local_14 >> 0x10);
      iVar3 = FUN_00444d78(param_4,0xfffffffd);
      FUN_00403884((undefined4 *)CONCAT22(uVar11,uVar9),local_10,iVar3);
    }
    break;
  case 7:
    puStack_28 = &stack0xfffffffc;
    piVar6 = (int *)FUN_00444d98(param_4,*(int *)(param_4 + 0xc) - 2);
    FUN_00441570(piVar6,1,(int *)&local_10);
    if ((local_10 != (int *)0x0) && (*(char *)(local_c + 0xc) == '\n')) {
      iVar3 = FUN_00444d78(param_4,0xfffffffd);
      uVar4 = extraout_EDX_00;
      if ((iVar3 < 1) || (iVar2 = FUN_004035f8(*local_10), uVar4 = extraout_EDX_01, iVar2 < iVar3))
      {
        FUN_0044397c(param_1,CONCAT31((int3)((uint)uVar4 >> 8),0x18),0x43ee30);
      }
      else {
        FUN_00445008(param_4,0xffffffff,(uint)*(byte *)(*local_10 + -1 + iVar3));
      }
    }
    break;
  case 8:
    puStack_28 = &stack0xfffffffc;
    piVar6 = (int *)FUN_00444d98(param_4,*(int *)(param_4 + 0xc) - 3);
    FUN_00441570(piVar6,1,(int *)&local_10);
    if ((local_10 != (int *)0x0) && (*(char *)(local_c + 0xc) == '\n')) {
      iVar3 = FUN_00444d78(param_4,0xfffffffe);
      uVar4 = extraout_EDX_02;
      if ((iVar3 < 1) || (iVar2 = FUN_004035f8(*local_10), uVar4 = extraout_EDX_03, iVar2 < iVar3))
      {
        FUN_0044397c(param_1,CONCAT31((int3)((uint)uVar4 >> 8),0x18),0x43ee30);
      }
      else {
        uVar1 = FUN_00444d78(param_4,0xffffffff);
        iVar2 = FUN_004037c8(local_10);
        *(undefined1 *)(iVar2 + -1 + iVar3) = uVar1;
      }
    }
    break;
  default:
    puStack_28 = &stack0xfffffffc;
    break;
  case 10:
    puStack_28 = &stack0xfffffffc;
    FUN_00444dd4(param_4,0xfffffffe,(int *)&local_18);
    FUN_00431380((int)local_18,(int *)&local_14);
    FUN_004450dc(param_4,0xffffffff,(undefined4 *)local_14);
    break;
  case 0xb:
    puStack_28 = &stack0xfffffffc;
    FUN_00444dd4(param_4,0xfffffffe,(int *)&local_18);
    FUN_004313bc((int)local_18,(int *)&local_14);
    FUN_004450dc(param_4,0xffffffff,(undefined4 *)local_14);
    break;
  case 0xc:
    puStack_28 = &stack0xfffffffc;
    FUN_00444dd4(param_4,0xfffffffe,(int *)&local_18);
    FUN_00431a54((int)local_18,(int *)&local_14);
    FUN_004450dc(param_4,0xffffffff,(undefined4 *)local_14);
    break;
  case 0xd:
    puStack_28 = &stack0xfffffffc;
    FUN_00444dd4(param_4,0xfffffffe,(int *)&local_14);
    iVar3 = FUN_004035f8((int)local_14);
    FUN_00445008(param_4,0xffffffff,iVar3);
    break;
  case 0xe:
    puStack_28 = &stack0xfffffffc;
    piVar6 = (int *)FUN_00444d98(param_4,*(int *)(param_4 + 0xc) - 1);
    FUN_00441570(piVar6,1,(int *)&local_10);
    if ((local_10 != (int *)0x0) && (*(char *)(local_c + 0xc) == '\n')) {
      uVar5 = FUN_00444d78(param_4,0xfffffffe);
      FUN_00403928(local_10,uVar5);
    }
    break;
  case 0xf:
    puStack_28 = &stack0xfffffffc;
    FUN_00444da8(param_4,0xfffffffe);
    FUN_00402834();
    in_stack_ffffffc4 = SUB104(in_ST0,0);
    FUN_0044506c(param_4,0xffffffff,extraout_ECX_01,in_stack_ffffffc4,
                 (ULONG)((unkuint10)in_ST0 >> 0x20),(short)((unkuint10)in_ST0 >> 0x40));
    break;
  case 0x10:
    puStack_28 = &stack0xfffffffc;
    FUN_00444da8(param_4,0xfffffffe);
    FUN_0040280c();
    in_stack_ffffffc4 = SUB104(in_ST0,0);
    FUN_0044506c(param_4,0xffffffff,extraout_ECX_02,in_stack_ffffffc4,
                 (ULONG)((unkuint10)in_ST0 >> 0x20),(short)((unkuint10)in_ST0 >> 0x40));
    break;
  case 0x11:
    puStack_28 = &stack0xfffffffc;
    FUN_00444da8(param_4,0xfffffffe);
    in_ST0 = SQRT(in_ST0);
    in_stack_ffffffc4 = SUB104(in_ST0,0);
    FUN_0044506c(param_4,0xffffffff,extraout_ECX_03,in_stack_ffffffc4,
                 (ULONG)((unkuint10)in_ST0 >> 0x20),(short)((unkuint10)in_ST0 >> 0x40));
    break;
  case 0x12:
    puStack_28 = &stack0xfffffffc;
    FUN_00444da8(param_4,0xfffffffe);
    iVar3 = FUN_00402860();
    FUN_00445008(param_4,0xffffffff,iVar3);
    break;
  case 0x13:
    puStack_28 = &stack0xfffffffc;
    FUN_00444da8(param_4,0xfffffffe);
    iVar3 = FUN_00402868();
    FUN_00445008(param_4,0xffffffff,iVar3);
    break;
  case 0x14:
    puStack_28 = &stack0xfffffffc;
    FUN_00444da8(param_4,0xfffffffe);
    FUN_0040281c();
    in_stack_ffffffc4 = SUB104(in_ST0,0);
    FUN_0044506c(param_4,0xffffffff,extraout_ECX_04,in_stack_ffffffc4,
                 (ULONG)((unkuint10)in_ST0 >> 0x20),(short)((unkuint10)in_ST0 >> 0x40));
    break;
  case 0x15:
    in_stack_ffffffc4 = 0x2168c235;
    puStack_28 = &stack0xfffffffc;
    FUN_0044506c(param_4,0xffffffff,param_3,0x2168c235,0xc90fdaa2,0x4000);
    break;
  case 0x16:
    puStack_28 = &stack0xfffffffc;
    FUN_00444da8(param_4,0xfffffffe);
    in_ST0 = ABS(in_ST0);
    in_stack_ffffffc4 = SUB104(in_ST0,0);
    FUN_0044506c(param_4,0xffffffff,extraout_ECX_05,in_stack_ffffffc4,
                 (ULONG)((unkuint10)in_ST0 >> 0x20),(short)((unkuint10)in_ST0 >> 0x40));
    break;
  case 0x17:
    puStack_28 = &stack0xfffffffc;
    FUN_00444dd4(param_4,0xfffffffe,(int *)&local_14);
    FUN_00430f80((char *)local_14);
    in_stack_ffffffc4 = SUB104(in_ST0,0);
    FUN_0044506c(param_4,0xffffffff,extraout_ECX_06,in_stack_ffffffc4,
                 (ULONG)((unkuint10)in_ST0 >> 0x20),(short)((unkuint10)in_ST0 >> 0x40));
    break;
  case 0x18:
    puStack_28 = &stack0xfffffffc;
    FUN_00444da8(param_4,0xfffffffe);
    in_stack_ffffffc4 = SUB104(in_ST0,0);
    FUN_00431ac0((int *)&local_14,extraout_EDX_04,extraout_ECX_07,in_stack_ffffffc4,
                 (int)((unkuint10)in_ST0 >> 0x20),(short)((unkuint10)in_ST0 >> 0x40));
    FUN_004450dc(param_4,0xffffffff,(undefined4 *)local_14);
    break;
  case 0x19:
    puStack_28 = &stack0xfffffffc;
    FUN_00444dd4(param_4,0xfffffffe,(int *)&local_18);
    uVar9 = SUB42(local_18,0);
    uVar11 = (undefined2)((uint)local_18 >> 0x10);
    iVar3 = FUN_00444d78(param_4,0xfffffffd);
    FUN_00431b3c((undefined4 *)CONCAT22(uVar11,uVar9),iVar3,(int *)&local_14);
    FUN_004450dc(param_4,0xffffffff,(undefined4 *)local_14);
    break;
  case 0x1a:
    puStack_28 = &stack0xfffffffc;
    FUN_00444dd4(param_4,0xfffffffe,(int *)&local_18);
    uVar9 = SUB42(local_18,0);
    uVar11 = (undefined2)((uint)local_18 >> 0x10);
    iVar3 = FUN_00444d78(param_4,0xfffffffd);
    FUN_00431c2c((undefined4 *)CONCAT22(uVar11,uVar9),iVar3,(int *)&local_14);
    FUN_004450dc(param_4,0xffffffff,(undefined4 *)local_14);
    break;
  case 0x1b:
    puStack_28 = &stack0xfffffffc;
    FUN_00444dd4(param_4,0xfffffffe,(int *)&local_18);
    uVar9 = SUB42(local_18,0);
    uVar11 = (undefined2)((uint)local_18 >> 0x10);
    iVar3 = FUN_00444d78(param_4,0xfffffffd);
    FUN_00431bb4((undefined4 *)CONCAT22(uVar11,uVar9),iVar3,(int *)&local_14);
    FUN_004450dc(param_4,0xffffffff,(undefined4 *)local_14);
    break;
  case 0x1c:
    puStack_28 = &stack0xfffffffc;
    uVar4 = FUN_00444d78(param_4,0xfffffffd);
    uVar9 = (undefined2)uVar4;
    uVar11 = (undefined2)((uint)uVar4 >> 0x10);
    uVar1 = FUN_00444d78(param_4,0xfffffffe);
    FUN_004039b0(uVar1,CONCAT22(uVar11,uVar9),(int *)&local_14);
    FUN_004450dc(param_4,0xffffffff,(undefined4 *)local_14);
    break;
  case 0x1d:
    puStack_28 = &stack0xfffffffc;
    piVar6 = (int *)FUN_00444d98(param_4,*(int *)(param_4 + 0xc) - 2);
    FUN_00441570(piVar6,1,(int *)&local_10);
    if (local_10 != (int *)0x0) {
      switch(*(undefined1 *)(local_c + 0xc)) {
      default:
        goto LAB_0043edf9;
      case 1:
      case 2:
        bVar7 = (char)*local_10 != '\0';
        break;
      case 3:
      case 4:
        bVar7 = (short)*local_10 != 0;
        break;
      case 5:
      case 6:
        bVar7 = *local_10 != 0;
        break;
      case 10:
      case 0xe:
        bVar7 = *local_10 != 0;
        break;
      case 0xc:
      case 0x19:
        bVar7 = *local_10 != 0;
      }
      if (bVar7) {
        FUN_00445008(param_4,0xffffffff,1);
      }
      else {
        FUN_00445008(param_4,0xffffffff,0);
      }
    }
    break;
  case 0x1e:
    in_stack_ffffffc4 = param_1[0x1a];
    param_1[0x1a] = 0;
    puStack_28 = &stack0xfffffffc;
    (**(code **)(*param_1 + 8))
              (param_1,param_1[0x1b],param_1[0x1c],in_stack_ffffffc4,param_1[0x1e],
               (char)param_1[0x1d]);
    break;
  case 0x1f:
    puStack_28 = &stack0xfffffffc;
    FUN_00444dd4(param_4,0xfffffffe,(int *)&local_14);
    uVar9 = SUB42(local_14,0);
    uVar11 = (undefined2)((uint)local_14 >> 0x10);
    uVar4 = FUN_00444d78(param_4,0xffffffff);
    FUN_0044397c(param_1,uVar4,CONCAT22(uVar11,uVar9));
    break;
  case 0x20:
    puStack_28 = &stack0xfffffffc;
    FUN_00445008(param_4,0xffffffff,(uint)*(byte *)(param_1 + 0x1d));
    break;
  case 0x21:
    puStack_28 = &stack0xfffffffc;
    FUN_004450dc(param_4,0xffffffff,(undefined4 *)param_1[0x1e]);
    break;
  case 0x22:
    puStack_28 = &stack0xfffffffc;
    FUN_00445008(param_4,0xffffffff,param_1[0x1b]);
    break;
  case 0x23:
    puStack_28 = &stack0xfffffffc;
    FUN_00445008(param_4,0xffffffff,param_1[0x1c]);
    break;
  case 0x24:
    puStack_28 = &stack0xfffffffc;
    FUN_00444dd4(param_4,0xfffffffd,(int *)&local_18);
    uVar9 = SUB42(local_18,0);
    uVar11 = (undefined2)((uint)local_18 >> 0x10);
    uVar5 = FUN_00444d78(param_4,0xfffffffe);
    FUN_004324d8(uVar5,(undefined4 *)CONCAT22(uVar11,uVar9),(int *)&local_14);
    FUN_004450dc(param_4,0xffffffff,(undefined4 *)local_14);
    break;
  case 0x25:
    puStack_28 = &stack0xfffffffc;
    FUN_00444dd4(param_4,0xfffffffe,(int *)&local_18);
    FUN_00406e64(local_18,(int *)&local_14);
    FUN_004450dc(param_4,0xffffffff,(undefined4 *)local_14);
    break;
  case 0x26:
    puStack_28 = &stack0xfffffffc;
    FUN_00444dd4(param_4,0xfffffffe,(int *)&local_18);
    FUN_00406e94(local_18,(int *)&local_14);
    FUN_004450dc(param_4,0xffffffff,(undefined4 *)local_14);
    break;
  case 0x29:
    piVar6 = (int *)FUN_00444d98(param_4,*(int *)(param_4 + 0xc) - 2);
    FUN_00441570(piVar6,0,(int *)&local_10);
    if (local_c == 0) {
      FUN_00445008(param_4,0xffffffff,0);
    }
    else {
      FUN_00445008(param_4,0xffffffff,*(int *)(local_c + 0x14));
    }
  }
LAB_0043edf9:
  *in_FS_OFFSET = in_stack_ffffffc4;
  FUN_004034a4((int *)&local_18,2);
  return;
}


