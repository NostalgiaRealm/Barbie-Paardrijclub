
/* ==== FUN_1018_0000 @ 1018:0000 ==== 
 * signature: undefined __cdecl16far FUN_1018_0000(void)
 * body: 1018:0000-1018:006e
 */

int __cdecl16far FUN_1018_0000(void)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 local_4;
  
                    /* Segment:    4
                       Offset:     00002150
                       Length:     0462
                       Min Alloc:  0462
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar6 = 0x1060;
  uVar5 = 0x8000;
  local_4 = SETERRORMODE();
  uVar4 = 0x1060;
  iVar1 = CREATEDC(0x1070,0,0,0,0,0,0,0x10);
  SETERRORMODE(0x1070,local_4,uVar4,uVar5,uVar6);
  if (iVar1 != 0) {
    local_4 = 0xc03;
    iVar3 = iVar1;
    iVar2 = ESCAPE(0x1070,0,0,&local_4,unaff_SS,2,8);
    if (iVar2 == 0) {
      DELETEDC(0x1070,iVar1,iVar3);
      iVar1 = 0;
    }
  }
  if (iVar1 != 0) {
    SETOBJECTOWNER(0x1070,DAT_1060_08d6);
  }
  return iVar1;
}


