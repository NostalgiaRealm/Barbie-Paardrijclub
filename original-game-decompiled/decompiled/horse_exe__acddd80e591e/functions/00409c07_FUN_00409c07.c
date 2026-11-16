
/* ==== FUN_00409c07 @ 00409c07 ==== 
 * signature: undefined __stdcall FUN_00409c07(void)
 * body: 00409c07-00409c9f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00409c07(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_004112ec == 0) {
    FUN_0040b8e4();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_0040fd68,0x104);
  _DAT_0040fcfc = &DAT_0040fd68;
  pbVar2 = &DAT_0040fd68;
  if (*DAT_004112e4 != 0) {
    pbVar2 = DAT_004112e4;
  }
  FUN_00409ca0(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_00409ca0(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_0040fce4 = puVar1;
  _DAT_0040fce0 = local_8 + -1;
  return;
}


