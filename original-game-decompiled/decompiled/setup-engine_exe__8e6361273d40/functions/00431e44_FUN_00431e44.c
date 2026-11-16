
/* ==== FUN_00431e44 @ 00431e44 ==== 
 * signature: undefined __register FUN_00431e44(int * param_1, char * param_2, int * param_3)
 * body: 00431e44-00431f37;00431f6c-004320b7
 */

void FUN_00431e44(int *param_1,char *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  unkbyte10 in_ST0;
  undefined4 in_stack_fffffecc;
  undefined4 uStack_128;
  code *pcStack_124;
  undefined1 *puStack_120;
  undefined4 *local_110;
  byte local_10c [256];
  undefined1 *local_c;
  char *local_8;
  
  local_110 = (undefined4 *)0x0;
  local_c = (undefined1 *)0x0;
  puStack_120 = (undefined1 *)0x431e6a;
  local_8 = param_2;
  FUN_004037ac((int)param_2);
  pcStack_124 = thunk_FUN_004030e8;
  uStack_128 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_128;
  puStack_120 = &stack0xfffffffc;
  if (local_8 != (char *)0x0) {
LAB_00432068:
    iVar3 = FUN_004035f8((int)local_8);
    if (iVar3 < 1) {
      TObject_ClassName(*param_1,local_10c);
      FUN_004035a4(param_3,local_10c);
      goto LAB_00432092;
    }
    iVar3 = FUN_004038e0((char *)(DelphiKnownData_004320c6 + 10),local_8);
    if (iVar3 == 0) {
      FUN_00431a54((int)local_8,(int *)&local_c);
      FUN_00403484((int *)&local_8);
    }
    else {
      FUN_004037fc((int)local_8,1,iVar3 - 1,(int *)&local_110);
      FUN_00431a54((int)local_110,(int *)&local_c);
      FUN_0040383c((int *)&local_8,1,iVar3);
    }
    iVar3 = TObject_ClassInfo(*param_1);
    piVar1 = (int *)FUN_0040a128(iVar3,local_c);
    if (piVar1 != (int *)0x0) {
      switch(*(undefined1 *)*piVar1) {
      default:
        FUN_00403518(param_3,0x432148);
        goto LAB_00432092;
      case 1:
        uVar2 = FUN_0040a214(param_1,piVar1);
        FUN_00430fcc(uVar2,param_3);
        goto LAB_00432092;
      case 2:
        uVar2 = FUN_0040a214(param_1,piVar1);
        FUN_00430fcc(uVar2,(int *)&local_110);
        FUN_00403644(param_3,(undefined4 *)(DelphiKnownData_004320c6 + 0x32),local_110);
        goto LAB_00432092;
      case 3:
        uVar2 = FUN_0040a214(param_1,piVar1);
        FUN_0040a0a4(*piVar1,uVar2,param_3);
        goto LAB_00432092;
      case 4:
        FUN_0040a488(param_1,piVar1);
        in_stack_fffffecc = (undefined4)in_ST0;
        FUN_00431ac0(param_3,extraout_EDX,extraout_ECX,in_stack_fffffecc,
                     (int)((unkuint10)in_ST0 >> 0x20),(short)((unkuint10)in_ST0 >> 0x40));
        goto LAB_00432092;
      case 5:
      case 10:
        FUN_0040a408(param_1,piVar1,(int *)&local_110);
        in_stack_fffffecc = 0x432104;
        FUN_004036b8(param_3,3);
        goto LAB_00432092;
      case 6:
        FUN_00403518(param_3,0x432110);
        goto LAB_00432092;
      case 7:
        goto switchD_00431f31_caseD_7;
      case 8:
        FUN_00403518(param_3,0x432120);
        goto LAB_00432092;
      case 0xc:
        FUN_00403518(param_3,0x432134);
        goto LAB_00432092;
      }
    }
    FUN_00403518(param_3,0x4320dc);
    goto LAB_00432092;
  }
  puStack_120 = &stack0xfffffffc;
  TObject_ClassName(*param_1,local_10c);
  FUN_004035a4(param_3,local_10c);
LAB_00432092:
  *in_FS_OFFSET = in_stack_fffffecc;
  FUN_00403484((int *)&local_110);
  FUN_004034a4((int *)&local_c,2);
  return;
switchD_00431f31_caseD_7:
  param_1 = (int *)FUN_0040a214(param_1,piVar1);
  if (param_1 == (int *)0x0) goto code_r0x0043205a;
  goto LAB_00432068;
code_r0x0043205a:
  FUN_00403518(param_3,0x43215c);
  goto LAB_00432092;
}


