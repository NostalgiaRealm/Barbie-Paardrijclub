
/* ==== FUN_004300cd @ 004300cd ==== 
 * signature: undefined __register FUN_004300cd(int * param_1)
 * body: 004300cd-004300cf
 */

void FUN_004300cd(int *param_1)

{
  if (*(char *)((int)param_1 + 0x10d) != '\0') {
    (**(code **)(*param_1 + 0x44))();
  }
  if (*(short *)((int)param_1 + 0x112) != 0) {
    (*(code *)param_1[0x44])(param_1[0x45],param_1);
  }
  return;
}


