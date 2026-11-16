
/* ==== FUN_50035020 @ 50035020 ==== 
 * signature: undefined4 __cdecl FUN_50035020(int * param_1, undefined4 * param_2)
 * body: 50035020-500350b2
 */

undefined4 __cdecl FUN_50035020(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *local_8;
  int *local_4;
  
  piVar3 = (int *)*param_1;
  uVar1 = FUN_50010e20((int *)&local_8,4);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if ((*(int *)(*param_1 + 4) == 0) &&
     (iVar2 = FUN_50034cf0(piVar3[2],piVar3[3],piVar3[4],piVar3[5],piVar3[6],piVar3[7],&local_4),
     piVar3 = local_4, iVar2 != 0)) {
    FUN_50010ea0((int)local_8);
    return DAT_50051afc;
  }
  FUN_50034ce0(piVar3);
  *local_8 = piVar3;
  *param_2 = local_8;
  return 0;
}


