
/* ==== TForm.Destroy @ 004207c4 ==== 
 * signature: int * __register TForm.Destroy(int * param_1, char param_2)
 * body: 004207c4-00420840
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.Destroy,TUIStateForm.Destroy,TSelectLanguageForm.Destroy,TSetupChildForm.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TForm.Destroy,TUIStateForm.Destroy,TSelectLanguageForm.Destroy,TSetupChildForm.Destroy */

int * TForm_Destroy(int *param_1,char param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = (undefined1 *)0x4207db;
  FUN_00410940((int)param_1);
  puStack_1c = (undefined1 *)0x4207e5;
  FUN_0040daa4((int)param_1,(char *)0x0);
  uVar3 = extraout_ECX;
  uVar4 = extraout_EDX;
  if ((undefined4 *)param_1[0x50] != (undefined4 *)0x0) {
    puStack_1c = (undefined1 *)0x4207f6;
    (*(code *)**(undefined4 **)param_1[0x50])();
    uVar3 = extraout_ECX_00;
    uVar4 = extraout_EDX_00;
  }
  if (*(char *)((int)param_1 + 0x116) != '\x01') {
    puStack_1c = (undefined1 *)0x42080a;
    FUN_004231cc(param_1,uVar4,uVar3);
  }
  if (*(short *)((int)param_1 + 0x1a6) != 0) {
    pcStack_20 = thunk_FUN_00402ef4;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    puStack_1c = &stack0xfffffffc;
    (*(code *)param_1[0x69])(param_1[0x6a],param_1);
    *in_FS_OFFSET = uStack_24;
    piVar2 = (int *)FUN_00420858();
    return piVar2;
  }
  puStack_1c = (undefined1 *)0x420862;
  FUN_004221fc(param_1,'\0');
  puStack_1c = (undefined1 *)0x42086a;
  bVar1 = FUN_0041884c((int)param_1);
  if (bVar1) {
    puStack_1c = (undefined1 *)0x420876;
    (**(code **)(*param_1 + 0x68))();
  }
  puStack_1c = (undefined1 *)0x420883;
  FUN_004235dc(DAT_0047e628,(int)param_1);
  puStack_1c = (undefined1 *)0x420891;
  TObject_Free((int *)param_1[0x47]);
  puStack_1c = (undefined1 *)0x42089f;
  TObject_Free((int *)param_1[0x48]);
  puStack_1c = (undefined1 *)0x4208ad;
  TObject_Free((int *)param_1[0x49]);
  puStack_1c = (undefined1 *)0x4208b7;
  TScrollingWinControl_Destroy(param_1,'\0');
  puStack_1c = (undefined1 *)0x4208c5;
  TObject_Free((int *)param_1[0x50]);
  if (param_2 != '\0') {
    puStack_1c = (undefined1 *)0x4208d3;
    FUN_00402df0(param_1);
  }
  return param_1;
}


