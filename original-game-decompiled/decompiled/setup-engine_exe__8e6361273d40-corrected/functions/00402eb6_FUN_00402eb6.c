
/* ==== FUN_00402eb6 @ 00402eb6 ==== 
 * signature: undefined __register FUN_00402eb6(undefined4 param_1, ULONG_PTR param_2)
 * body: 00402eb6-00402eb7
 */

void FUN_00402eb6(undefined4 param_1,ULONG_PTR param_2)

{
  ULONG_PTR UStack_4;
  
  if (1 < DAT_0047b004) {
    UStack_4 = param_2;
    RaiseException(0xeedfad2,0,1,&UStack_4);
  }
  return;
}


