
/* ==== FUN_58891320 @ 58891320 ==== 
 * signature: uint __thiscall FUN_58891320(void * this, uint param_1, uint param_2)
 * body: 58891320-5889135a
 */

uint __thiscall FUN_58891320(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  undefined2 in_FPUControlWord;
  undefined4 local_8;
  
  local_8 = CONCAT22((short)((uint)this >> 0x10),in_FPUControlWord);
  uVar1 = FUN_58891380(local_8);
  FUN_58891420();
  return param_2 & param_1 | ~param_2 & uVar1;
}


