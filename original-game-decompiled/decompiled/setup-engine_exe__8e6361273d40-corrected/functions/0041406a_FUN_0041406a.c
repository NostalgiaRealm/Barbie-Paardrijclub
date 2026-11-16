
/* ==== FUN_0041406a @ 0041406a ==== 
 * signature: undefined2 __register FUN_0041406a(int param_1, char param_2)
 * body: 0041406a-0041406b
 */

undefined2 FUN_0041406a(int param_1,char param_2)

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


