
/* ==== setSBCS @ 2bfa3250 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 2bfa3250-2bfa327b
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_2bfb0a90;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_2bfb0ba0 = 0;
  DAT_2bfb0b94 = 0;
  _DAT_2bfb0b98 = 0;
  DAT_2bfb0ba4 = 0;
  DAT_2bfb0ba8 = 0;
  return;
}


