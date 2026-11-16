
/* ==== FUN_00402bae @ 00402bae ==== 
 * signature: undefined __register FUN_00402bae(undefined4 param_1, ULONG_PTR param_2)
 * body: 00402bae-00402baf
 */

void FUN_00402bae(undefined4 param_1,ULONG_PTR param_2)

{
  ULONG_PTR UStack_4;
  
  if (1 < DAT_0040d000) {
    UStack_4 = param_2;
    RaiseException(0xeedfad2,0,1,&UStack_4);
  }
  return;
}


