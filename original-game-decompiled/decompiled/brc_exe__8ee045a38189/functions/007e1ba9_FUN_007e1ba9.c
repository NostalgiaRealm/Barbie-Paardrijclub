
/* ==== FUN_007e1ba9 @ 007e1ba9 ==== 
 * signature: undefined __stdcall FUN_007e1ba9(void)
 * body: 007e1ba9-007e1c41
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007e1ba9(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_00862bc8 == 0) {
    FUN_007e60dd();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_008615d8,0x104);
  _DAT_008615b8 = &DAT_008615d8;
  pbVar2 = &DAT_008615d8;
  if (*DAT_00862bd4 != 0) {
    pbVar2 = DAT_00862bd4;
  }
  FUN_007e1c42(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_007e1c42(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_008615a0 = puVar1;
  _DAT_0086159c = local_8 + -1;
  return;
}


