
/* ==== FUN_5888cdc0 @ 5888cdc0 ==== 
 * signature: undefined __stdcall FUN_5888cdc0(void)
 * body: 5888cdc0-5888ce5d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5888cdc0(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_5889c138,0x104);
  _DAT_5889c124 = &DAT_5889c138;
  pbVar2 = DAT_5889fa0c;
  if (*DAT_5889fa0c == 0) {
    pbVar2 = &DAT_5889c138;
  }
  FUN_5888ce60(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_588908f0(local_4 + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_5888ce60(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_5889c10c = puVar1;
  _DAT_5889c108 = local_8 + -1;
  return;
}


