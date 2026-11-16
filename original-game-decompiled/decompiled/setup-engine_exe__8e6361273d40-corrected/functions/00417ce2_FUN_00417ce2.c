
/* ==== FUN_00417ce2 @ 00417ce2 ==== 
 * signature: undefined __register FUN_00417ce2(int * param_1)
 * body: 00417ce2-00417ce3
 */

void FUN_00417ce2(int *param_1)

{
  if ((*(char *)((int)param_1 + 0x37) == '\0') && (param_1[8] != 0)) {
    FUN_00416538(param_1,'\0');
  }
  if (((*(byte *)(param_1 + 7) & 0x10) == 0) || ((*(byte *)((int)param_1 + 0x35) & 4) != 0)) {
    FUN_00416d00(param_1);
  }
  return;
}


