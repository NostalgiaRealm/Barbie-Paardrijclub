
/* ==== DelphiExceptionBody_0047a000 @ 0047a000 ==== 
 * signature: undefined __register DelphiExceptionBody_0047a000(int * param_1)
 * body: 0047a000-0047a01e
 * note: Independently verified entry; input bytes unchanged. Evidence: Original SEH class-dispatch table following referenced handler00479fef; bounded native reader00402fb8
 */

/* Independently verified entry; input bytes unchanged. Evidence: Original SEH class-dispatch table
   following referenced handler00479fef; bounded native reader00402fb8 */

void DelphiExceptionBody_0047a000(int *param_1)

{
  undefined4 uVar1;
  undefined4 uStack00000014;
  
  uVar1 = FUN_00402c24(param_1,0x406760);
  if ((char)uVar1 == '\0') {
    FUN_00479dd0(param_1[1]);
  }
  FUN_00403210();
  FUN_00405044(DAT_0047f174);
  uStack00000014 = 0x47a031;
  FUN_00405040();
  return;
}


