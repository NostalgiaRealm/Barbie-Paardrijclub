
/* ==== FUN_1050_0000 @ 1050:0000 ==== 
 * signature: undefined __cdecl16far FUN_1050_0000(void)
 * body: 1050:0000-1050:0049
 */

int __cdecl16far FUN_1050_0000(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  
                    /* Segment:    11
                       Offset:     00006780
                       Length:     021c
                       Min Alloc:  021c
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  iVar1 = GETMODULEHANDLE();
  if (iVar1 != 0) {
    uVar3 = CONCAT22(param_1._2_2_,iVar1);
    lVar2 = GETPROCADDRESS(0x1070,param_2);
    if (lVar2 != 0) {
      iVar1 = ALLOCCSTODSALIAS(0x1070,(int)((ulong)lVar2 >> 0x10),uVar3);
      if (iVar1 != 0 || (int)lVar2 != 0) {
        return (int)lVar2;
      }
    }
  }
  return 0;
}


