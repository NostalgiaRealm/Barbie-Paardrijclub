
/* ==== FUN_0042f430 @ 0042f430 ==== 
 * signature: undefined __thiscall FUN_0042f430(void * this, char * param_1)
 * body: 0042f430-0042f7ca
 */

void __thiscall FUN_0042f430(void *this,char *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = __strcmpi(param_1,s_DB9002_00804418);
  if (iVar1 == 0) {
    FUN_0041d250(this,s_db4073_0080445c);
    piVar2 = FUN_0041d020(this,s_toolbartour_008043a4,(char *)0x0);
    (**(code **)(*piVar2 + 0x30))(1);
    iVar1 = FUN_00446bf0(s_tbMapIn_008014b4);
    (**(code **)(*(int *)(iVar1 + 0xc4) + 4))(1,1);
    FUN_0041c3b0(this,param_1);
    return;
  }
  iVar1 = __strcmpi(param_1,s_db4073_0080445c);
  if (iVar1 == 0) {
    FUN_0041d250(this,s_db4074_00804454);
    iVar1 = FUN_00446bf0(s_toolbartour_008043a4);
    (**(code **)(*(int *)(iVar1 + 0xc4) + 4))(1,1);
    iVar1 = FUN_00446bf0(s_tbMapIn_008014b4);
    (**(code **)(*(int *)(iVar1 + 0xc4) + 4))(0,1);
    FUN_0041c3b0(this,param_1);
    return;
  }
  iVar1 = __strcmpi(param_1,s_db4074_00804454);
  if (iVar1 == 0) {
    FUN_0041d250(this,s_db4076_0080444c);
    iVar1 = FUN_00446bf0(s_toolbartour_008043a4);
    (**(code **)(*(int *)(iVar1 + 0xc4) + 4))(2,1);
    FUN_0041c3b0(this,param_1);
    return;
  }
  iVar1 = __strcmpi(param_1,s_db4076_0080444c);
  if (iVar1 == 0) {
    FUN_0041d250(this,s_db4077_00804444);
    iVar1 = FUN_00446bf0(s_toolbartour_008043a4);
    (**(code **)(*(int *)(iVar1 + 0xc4) + 4))(3,1);
    FUN_0041c3b0(this,param_1);
    return;
  }
  iVar1 = __strcmpi(param_1,s_db4077_00804444);
  if (iVar1 == 0) {
    FUN_0041d250(this,s_db4078_0080443c);
    iVar1 = FUN_00446bf0(s_toolbartour_008043a4);
    (**(code **)(*(int *)(iVar1 + 0xc4) + 4))(4,1);
    FUN_0041c3b0(this,param_1);
    return;
  }
  iVar1 = __strcmpi(param_1,s_db4078_0080443c);
  if (iVar1 == 0) {
    FUN_0041d250(this,s_db4079_00804434);
    iVar1 = FUN_00446bf0(s_toolbartour_008043a4);
    (**(code **)(*(int *)(iVar1 + 0xc4) + 4))(5,1);
    FUN_0041c3b0(this,param_1);
    return;
  }
  iVar1 = __strcmpi(param_1,s_db4079_00804434);
  if (iVar1 == 0) {
    FUN_0041d250(this,s_db4080_0080442c);
    piVar2 = (int *)FUN_00446bf0(s_toolbartour_008043a4);
    (**(code **)(piVar2[0x31] + 4))(6,1);
    (**(code **)(*piVar2 + 0x30))(1);
    iVar1 = FUN_00446bf0(s_tbQuitIn_008014d4);
    (**(code **)(*(int *)(iVar1 + 0xc4) + 4))(1,1);
    FUN_0041c3b0(this,param_1);
    return;
  }
  iVar1 = __strcmpi(param_1,s_db4080_0080442c);
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_00446bf0(s_toolbartour_008043a4);
    (**(code **)(*piVar2 + 0x30))(1);
    iVar1 = FUN_00446bf0(s_tbQuitIn_008014d4);
    (**(code **)(*(int *)(iVar1 + 0xc4) + 4))(0,1);
    FUN_0042fe50(this);
    FUN_0041d250(this,s_DB02050n_0080440c);
    FUN_0041c3b0(this,param_1);
    return;
  }
  iVar1 = __strcmpi(param_1,s_db02050n_00804420);
  if (iVar1 == 0) {
    *(undefined4 *)((int)this + 0x160) = 0x4b0;
    FUN_0041ca60(this,0.0,0.0);
    iVar1 = FUN_00446bf0(s_tbQuitIn_008014d4);
    (**(code **)(*(int *)(iVar1 + 0xc4) + 4))(0,1);
    FUN_0041d250(this,s_DB0560_008043c0);
    FUN_0041d250(this,s_DB0540_008020fc);
    FUN_0041d250(this,s_DB0541_008043b8);
    FUN_0041d250(this,s_DB9059_008043b0);
    FUN_0041c3b0(this,param_1);
    return;
  }
  iVar1 = __strcmpi(param_1,s_DB9059_008043b0);
  if (iVar1 == 0) {
    DAT_0080a0cc = 0;
  }
  FUN_0041c3b0(this,param_1);
  return;
}


