
/* ==== FUN_7005a000 @ 7005a000 ==== 
 * signature: uint __cdecl FUN_7005a000(uint arg0, uint arg1, uint * arg2)
 * body: 7005a000-7005a029
 * note: Native ABI from original argument pushes/RET and documented output references: original three-argument tail wrapper returns vtable method status in EAX; 7005a110 immediately tests returned status
 */

/* Native ABI from original argument pushes/RET and documented output references: original
   three-argument tail wrapper returns vtable method status in EAX; 7005a110 immediately tests
   returned status */

uint __cdecl FUN_7005a000(uint arg0,uint arg1,uint *arg2)

{
  uint uVar1;
  
  if (DAT_700676c8 != 0) {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original three pushes then indirect call and immediate
                       RET with no caller adjustment; allocation output and returned status */
    uVar1 = (**(code **)(DAT_700676cc + 0x2c))(arg0,arg1,arg2);
    return uVar1;
  }
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original three pushes then indirect call and immediate
                       RET with no caller adjustment; allocation output and returned status */
  uVar1 = (**(code **)(DAT_700676d0 + 0x2c))(arg0,arg1,arg2);
  return uVar1;
}


