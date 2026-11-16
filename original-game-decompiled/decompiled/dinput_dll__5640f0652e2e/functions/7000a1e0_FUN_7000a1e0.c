
/* ==== FUN_7000a1e0 @ 7000a1e0 ==== 
 * signature: undefined4 __stdcall FUN_7000a1e0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 7000a1e0-7000a23f
 */

undefined4
FUN_7000a1e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  code *local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar1 = *(uint **)(param_1 + 0x10);
  iVar2 = FUN_7000a190(param_1,puVar1,(int *)&local_c);
  FUN_70001060();
  uVar3 = (*local_c)(param_2,param_3,param_4,param_5,local_8,local_4);
  FUN_70001050();
  *puVar1 = *puVar1 + iVar2;
  FUN_7000a070(puVar1);
  return uVar3;
}


