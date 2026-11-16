
/* ==== FUN_0044fe4d @ 0044fe4d ==== 
 * signature: int * __register FUN_0044fe4d(int * param_1, char param_2)
 * body: 0044fe4d-0044fe4f
 */

int * FUN_0044fe4d(int *param_1,char param_2)

{
  TCustomMemo_Destroy(param_1,'\0');
  if (*(char *)((int)param_1 + 0x125) != '\0') {
    *(undefined1 *)((int)param_1 + 0x125) = 0;
    FUN_0044fdec();
  }
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


