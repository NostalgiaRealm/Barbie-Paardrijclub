
/* ==== FUN_700529c0 @ 700529c0 ==== 
 * signature: uint __cdecl FUN_700529c0(int param_1)
 * body: 700529c0-700529ef
 */

uint __cdecl FUN_700529c0(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 & 0x80) != 0) {
    uVar2 = 0x100;
  }
  if ((uVar1 & 0x200) != 0) {
    uVar2 = uVar2 | 0x200;
  }
  if ((uVar1 & 8) != 0) {
    uVar2 = uVar2 | 8;
  }
  if ((uVar1 & 0x100) != 0) {
    uVar2 = uVar2 | 0x800;
  }
  return uVar2;
}


