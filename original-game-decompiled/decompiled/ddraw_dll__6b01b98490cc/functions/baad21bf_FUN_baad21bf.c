
/* ==== FUN_baad21bf @ baad21bf ==== 
 * signature: undefined8 __cdecl FUN_baad21bf(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: baad21bf-baad21cc
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined8 __cdecl
FUN_baad21bf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int in_EAX;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  undefined8 uVar1;
  
  *unaff_EDI = *unaff_ESI;
  if (in_EAX != 1) {
                    /* WARNING: Could not recover jumptable at 0xbaad21ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(unaff_EBP + -0x14))();
    return uVar1;
  }
  return CONCAT44(param_2,param_5);
}


