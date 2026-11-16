
/* ==== TStringList.virtual_5 @ 0040ce2c ==== 
 * signature: undefined4 __register TStringList.virtual_5(int param_1, int param_2)
 * body: 0040ce2c-0040ce49
 * note: Independently verified entry; input bytes unchanged. Evidence: TStringList.virtual_5
 */

/* Independently verified entry; input bytes unchanged. Evidence: TStringList.virtual_5 */

undefined4 TStringList_virtual_5(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 0xc) <= param_2)) {
    FUN_0040b88c(param_1,param_2);
  }
  return *(undefined4 *)(*(int *)(param_1 + 8) + 4 + param_2 * 8);
}


