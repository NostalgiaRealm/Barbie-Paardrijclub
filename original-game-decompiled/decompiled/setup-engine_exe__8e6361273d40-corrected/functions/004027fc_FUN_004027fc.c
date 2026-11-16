
/* ==== FUN_004027fc @ 004027fc ==== 
 * signature: byte __register FUN_004027fc(byte param_1)
 * body: 004027fc-00402809
 */

byte FUN_004027fc(byte param_1)

{
  if ((0x60 < param_1) && (param_1 < 0x7b)) {
    param_1 = param_1 - 0x20;
  }
  return param_1;
}


