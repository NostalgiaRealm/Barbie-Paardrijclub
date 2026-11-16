
/* ==== FUN_00402c82 @ 00402c82 ==== 
 * signature: undefined __register FUN_00402c82(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00402c82-00402c83
 */

void FUN_00402c82(int *param_1,undefined4 param_2,undefined4 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined1 in_ZF;
  
  FUN_00402c58(*param_1);
  if (!(bool)in_ZF) {
                    /* WARNING: Could not recover jumptable at 0x00402c91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1);
    return;
  }
  FUN_00402884();
  return;
}


