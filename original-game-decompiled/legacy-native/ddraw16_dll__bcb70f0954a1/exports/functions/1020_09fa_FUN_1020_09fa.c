
/* ==== FUN_1020_09fa @ 1020:09fa ==== 
 * signature: undefined __cdecl16far FUN_1020_09fa(void)
 * body: 1020:09fa-1020:0ade;1020:0ae0-1020:0ae9
 */

void __cdecl16far FUN_1020_09fa(long param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar4;
  undefined1 *puVar5;
  undefined1 local_1a [8];
  undefined1 local_12 [8];
  undefined1 local_a [4];
  undefined4 local_6;
  
  bVar1 = false;
  iVar2 = FINDWINDOW(unaff_CS,0,0,0x24);
  if (iVar2 != 0) {
    POSTMESSAGE();
    GETWINDOWRECT(0x1070,local_a,unaff_SS);
    SUBTRACTRECT(0x1070,local_a,unaff_SS,0x8fa,0x1060,local_12);
    iVar2 = EQUALRECT(0x1070,0x8e6,0x1060,0x8fa);
    if (iVar2 == 0) {
      iVar2 = EQUALRECT(0x1070,0x8e6,0x1060,local_12);
      if (iVar2 == 0) {
        bVar1 = true;
        FUN_1020_093c();
      }
    }
    if ((bVar1) && (param_1 == 0)) {
      DAT_1060_089e = 1;
      lVar4 = Ordinal_217(0x1070,&local_6);
      if (lVar4 == 0) {
        iVar2 = _WSPRINTF(0x1070,local_1a);
        puVar5 = local_1a;
        iVar3 = iVar2 >> 0xf;
        Ordinal_226();
        Ordinal_220(0x1070,local_6,iVar2,iVar3,puVar5);
        return;
      }
    }
    else {
      DAT_1060_089e = 0;
    }
  }
  return;
}


