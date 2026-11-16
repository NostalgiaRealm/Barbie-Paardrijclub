
/* ==== FUN_00402b0c @ 00402b0c ==== 
 * signature: undefined4 __register FUN_00402b0c(undefined4 param_1, ULONG_PTR param_2)
 * body: 00402b0c-00402b2b
 */

undefined4 FUN_00402b0c(undefined4 param_1,ULONG_PTR param_2)

{
  ULONG_PTR UStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (DAT_0040d000 != '\0') {
    UStack_c = param_2;
    uStack_8 = param_1;
    uStack_4 = param_1;
    ImportThunk_004011bc(0xeedfad4,0,2,&UStack_c);
    param_1 = uStack_4;
  }
  return param_1;
}


