
/* ==== TDragControlObject.virtual_1 @ 0041406c ==== 
 * signature: undefined2 __register TDragControlObject.virtual_1(int param_1, char param_2)
 * body: 0041406c-00414083
 * note: Independently verified entry; input bytes unchanged. Evidence: TDragControlObject.virtual_1
 */

/* Independently verified entry; input bytes unchanged. Evidence: TDragControlObject.virtual_1 */

undefined2 TDragControlObject_virtual_1(int param_1,char param_2)

{
  undefined2 uVar1;
  
  if (param_2 == '\0') {
    uVar1 = 0xfff3;
  }
  else {
    uVar1 = *(undefined2 *)(*(int *)(param_1 + 4) + 0x4e);
  }
  return uVar1;
}


