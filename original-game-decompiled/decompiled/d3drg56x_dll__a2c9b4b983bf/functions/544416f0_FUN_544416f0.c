
/* ==== FUN_544416f0 @ 544416f0 ==== 
 * signature: uint __cdecl FUN_544416f0(int param_1)
 * body: 544416f0-54441784
 */

uint __cdecl FUN_544416f0(int param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar1 = __ftol();
  uVar2 = __ftol();
  uVar3 = __ftol();
  if (*(int *)(param_1 + 0x24) == 8) {
    return (uint)*(byte *)((int)((longlong)
                                 ((ulonglong)(uint)((int)uVar3 >> 0x1f) << 0x20 | uVar3 & 0xffffffff
                                 ) / 0x2b) +
                           ((int)((longlong)
                                  ((ulonglong)(uint)((int)uVar2 >> 0x1f) << 0x20 |
                                  uVar2 & 0xffffffff) / 0x2b) +
                           (int)((longlong)
                                 ((ulonglong)(uint)((int)uVar1 >> 0x1f) << 0x20 | uVar1 & 0xffffffff
                                 ) / 0x2b) * 6) * 6 + 0x348 + param_1);
  }
  return *(int *)(param_1 + 0xc98 + (int)uVar2 * 4) + *(int *)(param_1 + 0x878 + (int)uVar3 * 4) +
         *(int *)(param_1 + 0x458 + (int)uVar1 * 4);
}


