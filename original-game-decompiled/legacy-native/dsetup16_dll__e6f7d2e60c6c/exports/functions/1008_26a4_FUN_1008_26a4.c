
/* ==== FUN_1008_26a4 @ 1008:26a4 ==== 
 * signature: undefined __cdecl16far FUN_1008_26a4(void)
 * body: 1008:26a4-1008:26f0
 */

bool __cdecl16far FUN_1008_26a4(undefined4 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  undefined4 local_e;
  
  local_e = (undefined4 *)CONCAT22(param_2,param_1);
  uVar1 = *local_e;
  iVar2 = FUN_1008_242a(uVar1,param_1 + 1,param_2);
  bVar3 = false;
  if (iVar2 != 0) {
    iVar2 = FUN_1008_2572(uVar1,param_1 + 1,param_2);
    bVar3 = iVar2 != 0;
  }
  return bVar3;
}


