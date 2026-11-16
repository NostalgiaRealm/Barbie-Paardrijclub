
/* ==== siglookup @ 00414a20 ==== 
 * signature: uint __cdecl siglookup(int param_1, uint param_2)
 * body: 00414a20-00414a50
 * note: Library Function - Single Match  _siglookup  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _siglookup
   
   Library: Visual Studio 1998 Release */

uint __cdecl siglookup(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_2;
  do {
    if (*(int *)(uVar1 + 4) == param_1) break;
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < param_2 + DAT_0043cce4 * 0xc);
  return -(uint)(*(int *)(uVar1 + 4) == param_1) & uVar1;
}


