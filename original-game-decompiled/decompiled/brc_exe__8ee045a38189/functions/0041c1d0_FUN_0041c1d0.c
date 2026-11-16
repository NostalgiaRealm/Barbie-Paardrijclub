
/* ==== FUN_0041c1d0 @ 0041c1d0 ==== 
 * signature: undefined __stdcall FUN_0041c1d0(int * param_1, int param_2)
 * body: 0041c1d0-0041c257
 */

void FUN_0041c1d0(int *param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int *piVar3;
  
  piVar3 = (int *)FUN_0040edf0(param_1 + 0x31,param_2);
  iVar1 = *(int *)(*(int *)(*piVar3 + 4) + 8);
  if (*(short *)(iVar1 + 0x4c) == 999) {
    puVar2 = *(undefined2 **)(iVar1 + 0x3c);
    (**(code **)(*param_1 + 4))
              ((float)(int)(short)puVar2[1] + (float)param_1[1],
               (float)(int)(short)puVar2[2] + (float)param_1[2],param_1[3]);
    (**(code **)(param_1[0x31] + 4))(*puVar2,1);
  }
  FUN_00456690();
  return;
}


