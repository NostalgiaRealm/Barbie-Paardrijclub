
/* ==== FUN_00421019 @ 00421019 ==== 
 * signature: undefined __register FUN_00421019(int param_1, int param_2, char * param_3, char * param_4)
 * body: 00421019-0042101b
 */

void FUN_00421019(int param_1,int param_2,char *param_3,char *param_4)

{
  int *piVar1;
  
  TComponent_virtual_7(param_1,param_2,param_3,param_4);
  piVar1 = *(int **)(param_1 + 300);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,param_2,param_3,param_4);
  }
  return;
}


