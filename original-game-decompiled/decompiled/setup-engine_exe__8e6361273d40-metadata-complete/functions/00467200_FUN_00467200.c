
/* ==== FUN_00467200 @ 00467200 ==== 
 * signature: undefined __register FUN_00467200(byte * param_1, int param_2, int * param_3)
 * body: 00467200-00467259
 */

void FUN_00467200(byte *param_1,int param_2,int *param_3)

{
  undefined4 local_14;
  undefined1 local_10;
  int local_c;
  undefined1 local_8;
  
  if (DAT_0047f178 == 0) {
    FUN_00468958(0x467274);
    FUN_00403484(param_3);
  }
  else {
    local_14 = 0x467264;
    local_10 = 0xb;
    local_8 = 0xb;
    local_c = param_2;
    FUN_00479ad4(DAT_0047f178,param_1,(int)&local_14,param_3,param_2,'\x01',1);
  }
  return;
}


