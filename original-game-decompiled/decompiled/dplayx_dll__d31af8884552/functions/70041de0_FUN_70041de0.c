
/* ==== FUN_70041de0 @ 70041de0 ==== 
 * signature: uint __cdecl FUN_70041de0(int param_1, uint param_2)
 * body: 70041de0-70041e56
 */

uint __cdecl FUN_70041de0(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0xc);
  if ((uVar2 & 0x100) == 0) {
    if ((uVar2 & 0x80) != 0) {
      uVar2 = FUN_70041db0(*(int *)(param_1 + 200),*(uint *)(param_1 + 0xd0));
      return uVar2;
    }
    uVar2 = 0xffffffff;
  }
  else {
    if ((uVar2 & 0x80) == 0) {
      uVar2 = FUN_70041db0(*(int *)(param_1 + 0xcc),param_2);
      return uVar2;
    }
    uVar1 = FUN_70041db0(*(int *)(param_1 + 0xcc),param_2);
    uVar2 = FUN_70041db0(*(int *)(param_1 + 200),*(uint *)(param_1 + 0xd0));
    if (uVar1 <= uVar2) {
      return uVar1;
    }
  }
  return uVar2;
}


