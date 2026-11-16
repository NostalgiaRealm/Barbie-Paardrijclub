
/* ==== FUN_00402b04 @ 00402b04 ==== 
 * signature: undefined __register FUN_00402b04(byte * param_1, byte * param_2, char param_3)
 * body: 00402b04-00402b10
 */

void FUN_00402b04(byte *param_1,byte *param_2,char param_3)

{
  byte bVar1;
  
  do {
    bVar1 = *param_2;
    param_2 = param_2 + 1;
    *param_1 = *param_1 & ~bVar1;
    param_1 = param_1 + 1;
    param_3 = param_3 + -1;
  } while (param_3 != '\0');
  return;
}


