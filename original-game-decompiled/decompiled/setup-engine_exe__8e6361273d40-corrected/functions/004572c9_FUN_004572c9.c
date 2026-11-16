
/* ==== FUN_004572c9 @ 004572c9 ==== 
 * signature: undefined __register FUN_004572c9(LPCSTR param_1, undefined * param_2, undefined * param_3, short param_4, undefined4 param_5, undefined4 param_6, undefined * param_7, undefined * param_8, undefined * param_9)
 * body: 004572c9-004572cb
 */

/* WARNING: Removing unreachable block (ram,0x00457410) */

void FUN_004572c9(LPCSTR param_1,undefined *param_2,undefined *param_3,short param_4,
                 undefined4 param_5,undefined4 param_6,undefined *param_7,undefined *param_8,
                 undefined *param_9)

{
  HRESULT HVar1;
  int iVar2;
  BSTR bstrString;
  undefined4 *in_FS_OFFSET;
  int *piStack_14;
  undefined1 uStack_d;
  undefined *puStack_c;
  LPCSTR pCStack_8;
  
  puStack_c = param_3;
  pCStack_8 = param_1;
  HVar1 = CoCreateInstance((IID *)&DAT_0047b768,(LPUNKNOWN)0x0,1,(IID *)&DAT_0047b778,&piStack_14);
  if (HVar1 != 0) {
    FUN_00457240(0x457440,HVar1);
  }
  *in_FS_OFFSET = &stack0xffffffcc;
  FUN_004037bc(puStack_c);
  (**(code **)(*piStack_14 + 0x50))();
  FUN_004037bc(param_9);
  (**(code **)(*piStack_14 + 0x2c))();
  if (param_8 != (undefined *)0x0) {
    FUN_004037bc(param_8);
    (**(code **)(*piStack_14 + 0x24))();
  }
  if (param_7 != (undefined *)0x0) {
    FUN_004037bc(param_7);
    (**(code **)(*piStack_14 + 0x44))();
  }
  (**(code **)(*piStack_14 + 0x3c))();
  if (param_2 != (undefined *)0x0) {
    FUN_004037bc(param_2);
    (**(code **)(*piStack_14 + 0x1c))();
  }
  if (param_4 != 0) {
    (**(code **)(*piStack_14 + 0x34))();
  }
  iVar2 = (**(code **)*piStack_14)();
  if (iVar2 != 0) {
    FUN_00457240(0x45745c,iVar2);
  }
  bstrString = FUN_00403d60(pCStack_8);
  iVar2 = (**(code **)(iRam00000000 + 0x18))();
  uStack_d = FUN_0042ce14(iVar2);
  *in_FS_OFFSET = 0;
  if (bstrString != (BSTR)0x0) {
    SysFreeString(bstrString);
  }
  (**(code **)(*piStack_14 + 8))();
  return;
}


