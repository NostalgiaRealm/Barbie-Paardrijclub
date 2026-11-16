
/* ==== FUN_00405504 @ 00405504 ==== 
 * signature: undefined4 __register FUN_00405504(byte * param_1)
 * body: 00405504-0040553c
 */

undefined4 FUN_00405504(byte *param_1)

{
  undefined4 uVar1;
  int local_14;
  byte *local_10;
  undefined1 local_c;
  
  uVar1 = FUN_0040277c(param_1,&local_14);
  if (local_14 != 0) {
    local_c = 0xb;
    local_10 = param_1;
    FUN_004053ec(0xff80,&local_10,0);
  }
  return uVar1;
}


