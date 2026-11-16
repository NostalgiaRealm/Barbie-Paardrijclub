
/* ==== FUN_00466340 @ 00466340 ==== 
 * signature: undefined __register FUN_00466340(int * param_1, int * param_2, undefined * param_3, byte * param_4, undefined * param_5, undefined * param_6)
 * body: 00466340-0046651e
 */

void FUN_00466340(int *param_1,int *param_2,undefined *param_3,byte *param_4,undefined *param_5,
                 undefined *param_6)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar7;
  undefined4 uStack_50;
  code *pcStack_4c;
  code *pcStack_48;
  undefined4 local_38;
  undefined1 local_34;
  undefined4 local_30;
  undefined1 local_2c;
  int local_28;
  undefined1 local_24;
  int local_20;
  int local_1c;
  byte *local_18;
  int local_14;
  bool local_e;
  byte local_d;
  int *local_c;
  int *local_8;
  
  pcStack_48 = (code *)&stack0xfffffffc;
  local_20 = 0;
  local_18 = (byte *)0x0;
  local_1c = 0;
  pcStack_4c = thunk_FUN_004030e8;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  local_c = param_2;
  local_8 = param_1;
  if ((((param_3 != (undefined *)0x0) || (param_6 != (undefined *)0x0)) ||
      (param_5 != (undefined *)0x0)) || (param_4 != (byte *)0x0)) {
    piVar2 = (int *)FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
    if ((param_3 == (undefined *)0x0) || (local_8 == (int *)0x0)) {
      bVar1 = 1;
    }
    else {
      FUN_0040c910(piVar2,param_3);
      bVar1 = FUN_004662bc(local_8,piVar2);
    }
    if ((param_6 == (undefined *)0x0) || (local_c == (int *)0x0)) {
      local_d = 1;
    }
    else {
      FUN_0040c910(piVar2,param_6);
      local_d = FUN_004662bc(local_c,piVar2);
    }
    if (param_5 == (undefined *)0x0) {
      local_e = true;
    }
    else {
      FUN_0040c910(piVar2,param_5);
      puVar3 = (undefined4 *)FUN_0040b954(DAT_0047f0c8,DAT_0047d060);
      iVar4 = (**(code **)(*piVar2 + 0x48))(piVar2,*puVar3);
      local_e = iVar4 != -1;
    }
    uVar5 = TObject_Free(piVar2);
    if (((local_d & bVar1) == 0) || (local_e == false)) {
      uVar5 = 0;
    }
    else {
      uVar5 = CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    cVar6 = (char)uVar5;
    if ((cVar6 != '\0') && (param_4 != (byte *)0x0)) {
      uVar7 = *in_FS_OFFSET;
      *in_FS_OFFSET = &stack0xffffffa4;
      if (DAT_0047f178 == 0) {
        FUN_00468958(0x466570);
      }
      iVar4 = FUN_004038e0((char *)(DelphiKnownData_00466568 + 0x38),(char *)param_4);
      if (iVar4 == 0) {
        local_38 = 0;
        local_34 = 0xb;
        FUN_004799bc(DAT_0047f178,param_4,(int)&local_38,cVar6,'\x01',0);
      }
      else {
        local_14 = FUN_004038e0((char *)(DelphiKnownData_00466568 + 0x44),(char *)param_4);
        if (local_14 == 0) {
          FUN_00468958(0x4665cc);
          uVar5 = uVar7;
        }
        else {
          FUN_004037fc((int)param_4,1,iVar4 - 1,(int *)&local_18);
          FUN_004037fc((int)param_4,iVar4 + 1,(local_14 - iVar4) - 1,&local_20);
          FUN_00467f7c(local_20,&local_1c);
          local_30 = 0x4665b8;
          local_2c = 0xb;
          local_28 = local_1c;
          local_24 = 0xb;
          FUN_004799bc(DAT_0047f178,local_18,(int)&local_30,cVar6,'\x01',1);
        }
      }
      *in_FS_OFFSET = uVar5;
    }
  }
  *in_FS_OFFSET = uStack_50;
  pcStack_48 = FUN_0046655d;
  pcStack_4c = (code *)0x466555;
  FUN_004034a4(&local_20,3);
  return;
}


