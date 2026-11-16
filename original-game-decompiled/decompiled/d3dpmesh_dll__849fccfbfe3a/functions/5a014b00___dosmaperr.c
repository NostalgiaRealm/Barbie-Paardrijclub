
/* ==== __dosmaperr @ 5a014b00 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 5a014b00-5a014b72
 * note: Library Function - Single Match  __dosmaperr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 1998 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = FUN_5a014b90();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_5a018eb0;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_5a014b80();
      *piVar2 = *(int *)(iVar3 * 8 + 0x5a018eb4);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_5a019018);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_5a014b80();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_5a014b80();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_5a014b80();
  *piVar2 = 0x16;
  return;
}


