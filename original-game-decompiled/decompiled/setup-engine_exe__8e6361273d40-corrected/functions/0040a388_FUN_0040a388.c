
/* ==== FUN_0040a388 @ 0040a388 ==== 
 * signature: undefined __register FUN_0040a388(int * param_1, int param_2, int * param_3)
 * body: 0040a388-0040a3c5
 */

void FUN_0040a388(int *param_1,int param_2,int *param_3)

{
  code *pcVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_2 + 0x10);
  if (*(int **)(param_2 + 0x10) == (int *)0x80000000) {
    piVar2 = param_3;
  }
  pcVar1 = *(code **)(param_2 + 4);
  if (*(byte *)(param_2 + 7) != 0xff) {
    if (0xfd < *(byte *)(param_2 + 7)) {
      (**(code **)((int)(short)pcVar1 + *param_1))();
      return;
    }
    (*pcVar1)(param_1,piVar2);
    return;
  }
  FUN_0040a374(param_3,*(undefined4 **)((int)param_1 + ((uint)pcVar1 & 0xffffff)));
  return;
}


