
/* ==== FUN_00402bcc @ 00402bcc ==== 
 * signature: undefined4 __register FUN_00402bcc(undefined4 param_1, ULONG_PTR param_2)
 * body: 00402bcc-00402be8
 */

undefined4 FUN_00402bcc(undefined4 param_1,ULONG_PTR param_2)

{
  ULONG_PTR UStack_8;
  undefined4 uStack_4;
  
  if (1 < DAT_0040d000) {
    UStack_8 = param_2;
    uStack_4 = param_1;
    ImportThunk_004011bc(0xeedfad3,0,2,&UStack_8);
    param_1 = uStack_4;
  }
  return param_1;
}


