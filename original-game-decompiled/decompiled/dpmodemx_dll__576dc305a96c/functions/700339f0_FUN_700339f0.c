
/* ==== FUN_700339f0 @ 700339f0 ==== 
 * signature: undefined __cdecl FUN_700339f0(int param_1)
 * body: 700339f0-70033a29
 */

void __cdecl FUN_700339f0(int param_1)

{
  LONG LVar1;
  int iVar2;
  undefined4 uStack_4;
  
  LVar1 = FUN_70033c40(param_1);
  if (LVar1 == 0) {
    iVar2 = (**(code **)(*(int *)(param_1 + 0x10) + 0x4c))
                      (*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xc));
    if (-1 < iVar2) {
      FUN_70033bf0(param_1,&uStack_4);
    }
  }
  return;
}


