
/* ==== FUN_0041ce48 @ 0041ce48 ==== 
 * signature: undefined __register FUN_0041ce48(int * param_1)
 * body: 0041ce48-0041ce6e
 */

void FUN_0041ce48(int *param_1)

{
  if ((param_1 != (int *)0x0) && (param_1[1] = param_1[1] + -1, param_1[1] == 0)) {
    TObject_Free((int *)param_1[2]);
    (**(code **)*param_1)();
    TObject_Free(param_1);
  }
  return;
}


