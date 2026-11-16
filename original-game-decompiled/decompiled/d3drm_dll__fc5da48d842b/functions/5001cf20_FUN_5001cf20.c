
/* ==== FUN_5001cf20 @ 5001cf20 ==== 
 * signature: int * __cdecl FUN_5001cf20(undefined4 param_1, undefined4 param_2, int * param_3)
 * body: 5001cf20-5001cfc4
 */

int * __cdecl FUN_5001cf20(undefined4 param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined3 extraout_var;
  int *unaff_ESI;
  undefined1 *puVar4;
  int local_8;
  undefined1 local_4 [4];
  
  piVar2 = (int *)FUN_50020d60(0x24);
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  puVar4 = local_4;
  iVar3 = (**(code **)(*param_3 + 0x18))(param_3,0,puVar4,&local_8);
  if (iVar3 < 0) {
    FUN_50020da0(piVar2);
    return (int *)0x0;
  }
  *piVar2 = (int)puVar4;
  piVar2[4] = 0;
  piVar2[1] = 0;
  piVar2[3] = 0;
  piVar2[2] = 0;
  piVar2[6] = 0;
  piVar2[7] = 0;
  piVar2[5] = 0;
  bVar1 = FUN_5001cfd0(unaff_ESI,local_8,param_3,(int)piVar2);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    FUN_5001cd80(piVar2);
    return (int *)0x0;
  }
  return piVar2;
}


