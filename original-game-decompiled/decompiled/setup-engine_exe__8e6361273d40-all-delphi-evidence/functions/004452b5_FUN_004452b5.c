
/* ==== FUN_004452b5 @ 004452b5 ==== 
 * signature: undefined __register FUN_004452b5(char * param_1)
 * body: 004452b5-004452c7
 */

void FUN_004452b5(char *param_1)

{
  int *unaff_EBX;
  
  *(int *)((int)unaff_EBX + 0x8cbb) = *(int *)((int)unaff_EBX + 0x8cbb) + 1;
  *param_1 = *param_1 + (char)param_1;
  if (*param_1 != '\0') {
    (**(code **)(*unaff_EBX + 0x20))();
  }
  return;
}


