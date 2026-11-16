
/* ==== FUN_0040d09c @ 0040d09c ==== 
 * signature: undefined __register FUN_0040d09c(int * param_1, char param_2)
 * body: 0040d09c-0040d0b7
 */

void FUN_0040d09c(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[5]) {
    if (param_2 != '\0') {
      (**(code **)(*param_1 + 0x74))();
    }
    *(char *)(param_1 + 5) = param_2;
  }
  return;
}


