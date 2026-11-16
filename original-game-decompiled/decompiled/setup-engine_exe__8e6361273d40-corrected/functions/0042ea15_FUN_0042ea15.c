
/* ==== FUN_0042ea15 @ 0042ea15 ==== 
 * signature: undefined __register FUN_0042ea15(char * param_1, int param_2, uint param_3)
 * body: 0042ea15-0042ea17
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_0042ea15(char *param_1,int param_2,uint param_3)

{
  undefined1 uVar1;
  char cVar2;
  uint *unaff_EBX;
  undefined1 *unaff_EDI;
  
  cVar2 = (char)param_1;
  if (!CARRY4(param_3,*unaff_EBX) && param_2 + 1 != 0) {
    uVar1 = in((short)(param_2 + 1));
    *unaff_EDI = uVar1;
    *param_1 = *param_1 + cVar2;
    *param_1 = *param_1 + cVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


