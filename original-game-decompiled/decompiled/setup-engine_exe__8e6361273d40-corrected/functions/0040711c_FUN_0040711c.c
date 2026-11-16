
/* ==== FUN_0040711c @ 0040711c ==== 
 * signature: undefined4 __register FUN_0040711c(byte * param_1)
 * body: 0040711c-00407154
 */

undefined4 FUN_0040711c(byte *param_1)

{
  undefined4 uVar1;
  int local_14;
  byte *local_10;
  undefined1 local_c;
  
  uVar1 = FUN_00402a20(param_1,&local_14);
  if (local_14 != 0) {
    local_c = 0xb;
    local_10 = param_1;
    FUN_00406cc8(0xff80,&local_10,0);
  }
  return uVar1;
}


