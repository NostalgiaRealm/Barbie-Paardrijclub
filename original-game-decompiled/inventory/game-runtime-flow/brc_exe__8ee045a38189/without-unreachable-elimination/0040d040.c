/* Supplemental reconstructed pseudocode for FUN_0040d040 at 0040d040.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[0040d040, 0040d356]]
 */

undefined4 * __thiscall FUN_0040d040(void *this,void *param_1)

{
  int *piVar1;
  void *pvVar2;
  void *unaff_EBX;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007e9cd3;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(void **)((int)this + 4) = param_1;
  *(undefined ***)this = &PTR_FUN_007f0fbc;
  if (true) {
    pcVar5 = s_bb_cert_008013d0;
  }
  else {
    pcVar5 = (char *)0x0;
  }
  piVar1 = FUN_0041d020(param_1,s_bbcloseup_008011f8,pcVar5);
  *(int **)((int)this + 8) = piVar1;
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_007f1130;
  *(undefined4 *)((int)this + 0x54) = 0xffffffff;
  piVar1 = FUN_0041d020(*(void **)((int)this + 4),s_certificatemissions_008013bc,(char *)0x0);
  *(int **)((int)this + 0xc) = piVar1;
  piVar1[0x47] = 0x3479;
  pvVar2 = operator_new(0xd4);
  local_4._0_1_ = 1;
  if (pvVar2 == (void *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00401000(pvVar2,*(int *)((int)this + 4));
  }
  *(int **)((int)this + 0x18) = piVar1;
  local_4 = (uint)local_4._1_3_ << 8;
  (**(code **)(*piVar1 + 0xc))(s_gobtn_certs_008013b0,0);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x18) + 0xac) + 0x11c) = 0x3478;
  *(undefined2 *)(*(int *)(*(int *)((int)this + 0x18) + 0xac) + 0x84) = 0;
  piVar1 = FUN_0041d020(*(void **)((int)this + 4),s_certificateleftpage_0080139c,(char *)0x0);
  *(int **)((int)this + 0x10) = piVar1;
  piVar1[0x47] = 0x3475;
  *(undefined2 *)(*(int *)((int)this + 0x10) + 0x84) = 0;
  piVar1 = FUN_0041d020(*(void **)((int)this + 4),s_certificaterightpage_00801384,(char *)0x0);
  *(int **)((int)this + 0x14) = piVar1;
  piVar1[0x47] = 0x3474;
  *(undefined2 *)(*(int *)((int)this + 0x14) + 0x84) = 0;
  pvVar2 = *(void **)((int)this + 4);
  *(ushort *)((int)this + 0x48) = (ushort)(*(int *)(*(int *)((int)pvVar2 + 0x1b8) + 0x338) != 0);
  *(ushort *)((int)this + 0x4a) = (ushort)(*(int *)(*(int *)((int)pvVar2 + 0x1b8) + 0x33c) != 0);
  *(ushort *)((int)this + 0x4c) = (ushort)(*(int *)(*(int *)((int)pvVar2 + 0x1b8) + 0x344) != 0);
  if (*(int *)(*(int *)((int)pvVar2 + 0x1b8) + 0x340) == 0) {
    *(undefined4 *)((int)this + 0x50) = 0;
  }
  else {
    piVar1 = FUN_0041d020(pvVar2,s_thanks_00801080,s_new_thanks_00801378);
    *(int **)((int)this + 0x50) = piVar1;
    (**(code **)(*piVar1 + 8))(0x42a00000,0,0);
  }
  if (*(short *)((int)this + 0x48) != 0) {
    puVar4 = (undefined4 *)((int)this + 0x1c);
    piVar1 = FUN_0041d020(*(void **)((int)this + 4),s_c1_check1In_00801360,s_c1check1bb_0080136c);
    *puVar4 = piVar1;
    piVar1 = FUN_0041d020(*(void **)((int)this + 4),s_c1_check2In_00801348,s_c1check2bb_00801354);
    *(int **)((int)this + 0x20) = piVar1;
    piVar1 = FUN_0041d020(*(void **)((int)this + 4),s_c1_check3In_00801330,s_c1check3bb_0080133c);
    *(int **)((int)this + 0x24) = piVar1;
    iVar3 = 3;
    do {
      (**(code **)(*(int *)*puVar4 + 8))(0,0,0xc51c4000);
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_0040dc40(this,0);
  }
  if (*(short *)((int)this + 0x4a) != 0) {
    puVar4 = (undefined4 *)((int)this + 0x28);
    piVar1 = FUN_0041d020(*(void **)((int)this + 4),s_c2_check1In_00801318,s_c2check1bb_00801324);
    *puVar4 = piVar1;
    piVar1 = FUN_0041d020(*(void **)((int)this + 4),s_c2_check2In_00801300,s_c2check2bb_0080130c);
    *(int **)((int)this + 0x2c) = piVar1;
    piVar1 = FUN_0041d020(*(void **)((int)this + 4),s_c2_check3In_008012e8,s_c2check3bb_008012f4);
    *(int **)((int)this + 0x30) = piVar1;
    iVar3 = 3;
    do {
      (**(code **)(*(int *)*puVar4 + 8))(0,0,0xc51c4000);
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_0040dc40(this,1);
  }
  if (*(short *)((int)this + 0x4c) != 0) {
    puVar4 = (undefined4 *)((int)this + 0x34);
    piVar1 = FUN_0041d020(*(void **)((int)this + 4),s_c4_check1In_008012d0,s_c4check1bb_008012dc);
    *puVar4 = piVar1;
    piVar1 = FUN_0041d020(*(void **)((int)this + 4),s_c4_check2In_008012b8,s_c4check2bb_008012c4);
    *(int **)((int)this + 0x38) = piVar1;
    piVar1 = FUN_0041d020(*(void **)((int)this + 4),s_c4_check3In_008012a0,s_c4check3bb_008012ac);
    *(int **)((int)this + 0x3c) = piVar1;
    piVar1 = FUN_0041d020(*(void **)((int)this + 4),s_c4_check4In_00801288,s_c4check4bb_00801294);
    *(int **)((int)this + 0x40) = piVar1;
    piVar1 = FUN_0041d020(*(void **)((int)this + 4),s_c4_check5In_00801270,s_c4check5bb_0080127c);
    *(int **)((int)this + 0x44) = piVar1;
    iVar3 = 5;
    do {
      (**(code **)(*(int *)*puVar4 + 8))(0,0,0xc51c4000);
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_0040dc40(this,3);
  }
  ExceptionList = unaff_EBX;
  return this;
}

