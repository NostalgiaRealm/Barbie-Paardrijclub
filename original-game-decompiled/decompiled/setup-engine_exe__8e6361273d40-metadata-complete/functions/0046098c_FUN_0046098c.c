
/* ==== FUN_0046098c @ 0046098c ==== 
 * signature: undefined __register FUN_0046098c(uint * param_1, char param_2)
 * body: 0046098c-004609b6
 */

void FUN_0046098c(uint *param_1,char param_2)

{
  TForm_set_Caption(*(int **)(DAT_0047ee8c + 0x250),param_1);
  if (param_2 != '\0') {
    (**(code **)(**(int **)(DAT_0047ee8c + 0x250) + 0x50))();
  }
  return;
}


