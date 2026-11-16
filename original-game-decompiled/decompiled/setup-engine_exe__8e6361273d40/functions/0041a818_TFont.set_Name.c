
/* ==== TFont.set_Name @ 0041a818 ==== 
 * signature: undefined __register TFont.set_Name(int * param_1, byte * param_2)
 * body: 0041a818-0041a85a
 * note: Independently verified entry; input bytes unchanged. Evidence: TFont.set_Name
 */

/* Independently verified entry; input bytes unchanged. Evidence: TFont.set_Name */

void TFont_set_Name(int *param_1,byte *param_2)

{
  byte abStack_34 [10];
  byte local_2a [34];
  
  if (*param_2 != 0) {
    FUN_0041a680((int)param_1,(undefined4 *)abStack_34);
    FUN_0040297c((undefined4 *)local_2a,0x20,0);
    FUN_004028dc(local_2a,param_2,0x1f);
    FUN_0041a698(param_1,abStack_34);
  }
  return;
}


