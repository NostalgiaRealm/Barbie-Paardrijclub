
/* ==== FUN_004572cc @ 004572cc ==== 
 * signature: undefined __register FUN_004572cc(LPCSTR param_1, undefined * param_2, undefined * param_3, short param_4, undefined4 param_5, undefined4 param_6, undefined * param_7, undefined * param_8, undefined * param_9)
 * body: 004572cc-00457422
 */

void FUN_004572cc(LPCSTR param_1,undefined *param_2,undefined *param_3,short param_4,int param_5,
                 int param_6,undefined *param_7,undefined *param_8,undefined *param_9)

{
  HRESULT HVar1;
  char *pcVar2;
  int iVar3;
  BSTR arg1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar4;
  int *local_18;
  int *local_14;
  undefined1 local_d;
  undefined *local_c;
  LPCSTR local_8;
  
  local_c = param_3;
  local_8 = param_1;
  HVar1 = CoCreateInstance((IID *)&DAT_0047b768,(LPUNKNOWN)0x0,1,(IID *)&DAT_0047b778,&local_14);
  if (HVar1 != 0) {
    FUN_00457240(0x457440,HVar1);
  }
  local_18 = (int *)0x0;
  uVar4 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffcc;
  pcVar2 = FUN_004037bc(local_c);
  (**(code **)(*local_14 + 0x50))(local_14,pcVar2);
  pcVar2 = FUN_004037bc(param_9);
  (**(code **)(*local_14 + 0x2c))(local_14,pcVar2);
  if (param_8 != (undefined *)0x0) {
    pcVar2 = FUN_004037bc(param_8);
    (**(code **)(*local_14 + 0x24))(local_14,pcVar2);
  }
  if (param_7 != (undefined *)0x0) {
    pcVar2 = FUN_004037bc(param_7);
    (**(code **)(*local_14 + 0x44))(local_14,pcVar2,param_6);
  }
  (**(code **)(*local_14 + 0x3c))(local_14,param_5);
  if (param_2 != (undefined *)0x0) {
    pcVar2 = FUN_004037bc(param_2);
    (**(code **)(*local_14 + 0x1c))(local_14,pcVar2);
  }
  if (param_4 != 0) {
    (**(code **)(*local_14 + 0x34))(local_14,param_4);
  }
  iVar3 = (**(code **)*local_14)(local_14,&DAT_0047b758,&local_18);
  if (iVar3 != 0) {
    FUN_00457240(0x45745c,iVar3);
  }
  arg1 = FUN_00403d60(local_8);
  iVar3 = (**(code **)(*local_18 + 0x18))(local_18,arg1,1);
  local_d = FUN_0042ce14(iVar3);
  *in_FS_OFFSET = uVar4;
  if (arg1 != (BSTR)0x0) {
    SysFreeString(arg1);
  }
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 8))(local_18);
  }
  (**(code **)(*local_14 + 8))(local_14);
  return;
}


