
/* ==== FUN_0040fae0 @ 0040fae0 ==== 
 * signature: undefined __register FUN_0040fae0(int param_1, char param_2, int param_3)
 * body: 0040fae0-0040fb1f
 */

void FUN_0040fae0(int param_1,char param_2,int param_3)

{
  undefined4 extraout_ECX;
  undefined4 local_c;
  
  if (param_2 != '\0') {
    local_c._2_2_ = (undefined2)((uint)param_3 >> 0x10);
    local_c = CONCAT22(local_c._2_2_,CONCAT11(param_2,param_2)) | 0xf000;
    FUN_0040f49c(param_1,(undefined4 *)((int)&local_c + 1),1);
    if ((local_c & 2) != 0) {
      FUN_0040fa5c(param_1,param_3,extraout_ECX);
    }
  }
  return;
}


