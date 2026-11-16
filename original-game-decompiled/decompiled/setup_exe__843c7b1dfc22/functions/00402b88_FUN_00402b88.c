
/* ==== FUN_00402b88 @ 00402b88 ==== 
 * signature: int __register FUN_00402b88(int param_1, undefined4 param_2, char * param_3)
 * body: 00402b88-00402bad
 */

int FUN_00402b88(int param_1,undefined4 param_2,char *param_3)

{
  ULONG_PTR UStack_10;
  char *pcStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  if (1 < DAT_0040d000) {
    UStack_10 = 0x402b99;
    pcStack_c = param_3;
    uStack_8 = param_2;
    iStack_4 = param_1;
    FUN_00402b68(param_1,param_2,param_3);
    ImportThunk_004011bc(0xeedfad1,0,1,&UStack_10);
    param_1 = iStack_4;
  }
  return param_1;
}


