
/* ==== FUN_70023e90 @ 70023e90 ==== 
 * signature: undefined __cdecl FUN_70023e90(int param_1, undefined4 param_2, uint param_3)
 * body: 70023e90-70023f13
 */

void __cdecl FUN_70023e90(int param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  int local_8;
  int local_4;
  
  bVar1 = true;
  if (((param_3 & 1) == 0) || (*(int *)(param_1 + 4) != -1)) {
    bVar1 = false;
    local_8 = *(int *)(param_1 + 4);
  }
  else {
    iVar2 = FUN_700239f0(param_1,&local_8,(undefined4 *)0x1);
    if (iVar2 < 0) {
      return;
    }
    *(int *)(param_1 + 4) = local_8;
  }
  if ((bVar1) && (local_4 = Ordinal_13(local_8,0x3c), local_4 == -1)) {
    local_4 = Ordinal_111();
  }
  FUN_70023c70(param_1,param_2,local_8);
  return;
}


