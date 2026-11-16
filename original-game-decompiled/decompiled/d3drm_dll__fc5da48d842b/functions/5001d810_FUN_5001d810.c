
/* ==== FUN_5001d810 @ 5001d810 ==== 
 * signature: undefined4 __cdecl FUN_5001d810(int * param_1)
 * body: 5001d810-5001d891
 */

undefined4 __cdecl FUN_5001d810(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *local_48;
  undefined1 local_44 [60];
  int iStack_8;
  
  iVar2 = (**(code **)(*param_1 + 0x18))(param_1,0,local_44);
  if (iVar2 < 0) {
    return 0;
  }
  puVar4 = (undefined4 *)&stack0xffffffb0;
  iVar2 = 4;
  puVar5 = local_48;
  do {
    iVar3 = 4;
    do {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 1;
      *puVar4 = uVar1;
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_5003aae0(iStack_8,0,(undefined4 *)&stack0xffffffb0);
  FUN_50020da0(local_48);
  FUN_50020da0(&local_48);
  return 1;
}


