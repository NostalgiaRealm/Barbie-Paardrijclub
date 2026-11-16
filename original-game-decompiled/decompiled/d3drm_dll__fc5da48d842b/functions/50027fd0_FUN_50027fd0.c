
/* ==== FUN_50027fd0 @ 50027fd0 ==== 
 * signature: bool __cdecl FUN_50027fd0(int param_1)
 * body: 50027fd0-50028026
 */

bool __cdecl FUN_50027fd0(int param_1)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = FUN_50028030(param_1 + 0x200);
  if (iVar2 == 0) {
    iVar2 = FUN_50028030(param_1 + 0x2cc);
    if (iVar2 == 0) {
      return false;
    }
  }
  if (((*(uint *)(param_1 + 0x7c) & 1) == 0) || (bVar1 = true, (*(uint *)(param_1 + 0x7c) & 2) == 0)
     ) {
    bVar1 = false;
  }
  if (!bVar1) {
    return false;
  }
  return (bool)('\x01' - (*(int *)(param_1 + 0x1f8) == 0));
}


