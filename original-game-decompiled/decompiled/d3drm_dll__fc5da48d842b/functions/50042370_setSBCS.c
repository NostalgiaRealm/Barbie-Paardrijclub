
/* ==== setSBCS @ 50042370 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 50042370-5004239b
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_50050150;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_50050260 = 0;
  DAT_50050254 = 0;
  DAT_50050258 = 0;
  DAT_50050264 = 0;
  DAT_50050268 = 0;
  return;
}


