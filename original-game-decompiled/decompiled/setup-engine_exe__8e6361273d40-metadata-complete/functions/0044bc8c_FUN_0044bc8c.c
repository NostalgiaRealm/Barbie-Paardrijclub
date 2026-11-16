
/* ==== FUN_0044bc8c @ 0044bc8c ==== 
 * signature: undefined __register FUN_0044bc8c(int * param_1, int param_2, char param_3)
 * body: 0044bc8c-0044bcdf
 */

void FUN_0044bc8c(int *param_1,int param_2,char param_3)

{
  int iVar1;
  
  if (-1 < param_2) {
    iVar1 = (**(code **)(*(int *)param_1[0x3f] + 0x10))();
    if (param_2 < iVar1) {
      FUN_0044a1dc((int)param_1,param_2);
      iVar1 = (**(code **)(*(int *)param_1[0x3f] + 0x14))((int *)param_1[0x3f],param_2);
      if (param_3 != *(char *)(iVar1 + 4)) {
        iVar1 = (**(code **)(*(int *)param_1[0x3f] + 0x14))((int *)param_1[0x3f],param_2);
        *(char *)(iVar1 + 4) = param_3;
        FUN_0044b91c(param_1,param_2);
      }
    }
  }
  return;
}


