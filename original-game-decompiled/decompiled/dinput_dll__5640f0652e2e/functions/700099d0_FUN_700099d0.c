
/* ==== FUN_700099d0 @ 700099d0 ==== 
 * signature: undefined4 __stdcall FUN_700099d0(int param_1)
 * body: 700099d0-70009a0f
 */

undefined4 FUN_700099d0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (DAT_7001025c < 0) {
    puVar2 = &DAT_700102a8;
    for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    if ((*(uint *)(param_1 + 4) & 1) != 0) {
      DAT_70010318 = 0x80;
    }
    if ((*(uint *)(param_1 + 4) & 2) != 0) {
      DAT_700102e2 = 0x80;
    }
  }
  return 0;
}


