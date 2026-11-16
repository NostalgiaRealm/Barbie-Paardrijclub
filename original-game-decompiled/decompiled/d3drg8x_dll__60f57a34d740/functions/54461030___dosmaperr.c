
/* ==== __dosmaperr @ 54461030 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 54461030-544610a2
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
  
  puVar1 = FUN_544610c0();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_54473560;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_544610b0();
      *piVar2 = *(int *)(iVar3 * 8 + 0x54473564);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_544736c8);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_544610b0();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_544610b0();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_544610b0();
  *piVar2 = 0x16;
  return;
}


