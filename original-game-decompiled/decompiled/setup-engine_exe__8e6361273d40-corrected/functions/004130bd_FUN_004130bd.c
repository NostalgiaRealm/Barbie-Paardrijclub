
/* ==== FUN_004130bd @ 004130bd ==== 
 * signature: undefined __register FUN_004130bd(undefined4 param_1, undefined4 param_2, uint * param_3)
 * body: 004130bd-004130bf
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_004130bd(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  
  uVar1 = *param_3;
  *param_3 = *param_3 + (int)param_3;
  if (!CARRY4(uVar1,(uint)param_3)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


