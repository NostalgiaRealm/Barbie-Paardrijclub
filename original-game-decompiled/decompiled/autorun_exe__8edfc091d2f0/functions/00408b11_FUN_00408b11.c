
/* ==== FUN_00408b11 @ 00408b11 ==== 
 * signature: undefined __stdcall FUN_00408b11(void)
 * body: 00408b11-00408ba9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00408b11(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_0040f748 == 0) {
    FUN_00407ba4();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_0040f260,0x104);
  _DAT_0040f238 = &DAT_0040f260;
  pbVar2 = &DAT_0040f260;
  if (*DAT_0040f988 != 0) {
    pbVar2 = DAT_0040f988;
  }
  FUN_00408baa(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00407296(8);
  }
  FUN_00408baa(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_0040f220 = puVar1;
  _DAT_0040f21c = local_8 + -1;
  return;
}


