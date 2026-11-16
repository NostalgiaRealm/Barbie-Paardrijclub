
/* ==== FUN_0044dc48 @ 0044dc48 ==== 
 * signature: undefined4 __register FUN_0044dc48(int * param_1, int * param_2)
 * body: 0044dc48-0044dc9b
 */

undefined4 FUN_0044dc48(int *param_1,int *param_2)

{
  if (((((char)param_1[0x55] != '\0') && (*param_2 == 0x219)) &&
      ((param_2[1] == 0x8000 || (param_2[1] == 0x8004)))) && (*(int *)(param_2[2] + 4) == 2)) {
    FUN_0044e588((int)param_1);
    (**(code **)(*param_1 + 0x8c))();
    FUN_0044dd9c(param_1,*(byte *)(param_1 + 0x58));
  }
  return 0;
}


