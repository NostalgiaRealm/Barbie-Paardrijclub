
/* ==== FUN_004660b4 @ 004660b4 ==== 
 * signature: undefined __register FUN_004660b4(byte * param_1)
 * body: 004660b4-004661b3
 */

void FUN_004660b4(byte *param_1)

{
  undefined1 *puVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffac;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  undefined4 local_28;
  undefined1 local_24;
  undefined4 local_20;
  undefined1 local_1c;
  int local_18;
  undefined1 local_14;
  int local_10;
  int local_c;
  byte *local_8;
  
  pcStack_38 = (code *)&stack0xfffffffc;
  puStack_44 = &stack0xfffffffc;
  local_10 = 0;
  local_8 = (byte *)0x0;
  local_c = 0;
  pcStack_3c = thunk_FUN_004030e8;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  if (param_1 != (byte *)0x0) {
    pcStack_48 = thunk_FUN_00402ef4;
    uStack_4c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_4c;
    puVar1 = &stack0xfffffffc;
    pcVar2 = (code *)&stack0xfffffffc;
    if (DAT_0047f178 == 0) {
      FUN_00468958(0x4661fc);
      puVar1 = puStack_44;
      pcVar2 = pcStack_38;
    }
    pcStack_38 = pcVar2;
    puStack_44 = puVar1;
    iVar3 = FUN_004038e0((char *)(DelphiKnownData_004661f3 + 0x51),(char *)param_1);
    if (iVar3 == 0) {
      in_stack_ffffffac = 1;
      local_28 = 0;
      local_24 = 0xb;
      FUN_004798b4(DAT_0047f178,param_1,(int)&local_28,'\x01',0);
    }
    else {
      iVar4 = FUN_004038e0((char *)(DelphiKnownData_004661f3 + 0x5d),(char *)param_1);
      if (iVar4 == 0) {
        FUN_00468958(0x466270);
      }
      else {
        FUN_004037fc((int)param_1,1,iVar3 - 1,(int *)&local_8);
        FUN_004037fc((int)param_1,iVar3 + 1,(iVar4 - iVar3) - 1,&local_10);
        FUN_00467f7c(local_10,&local_c);
        in_stack_ffffffac = 1;
        local_20 = 0x46625c;
        local_1c = 0xb;
        local_18 = local_c;
        local_14 = 0xb;
        FUN_004798b4(DAT_0047f178,local_8,(int)&local_20,'\x01',1);
      }
    }
    *in_FS_OFFSET = in_stack_ffffffac;
    FUN_004661ca();
    return;
  }
  *in_FS_OFFSET = uStack_40;
  pcStack_38 = FUN_004661ec;
  pcStack_3c = (code *)0x4661e4;
  FUN_004034a4(&local_10,3);
  return;
}


