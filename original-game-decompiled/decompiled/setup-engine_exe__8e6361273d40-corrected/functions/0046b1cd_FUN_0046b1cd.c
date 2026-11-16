
/* ==== FUN_0046b1cd @ 0046b1cd ==== 
 * signature: undefined1 __register FUN_0046b1cd(int * param_1, undefined4 * param_2, int param_3, int param_4, undefined4 * param_5)
 * body: 0046b1cd-0046b1cf
 */

undefined1
FUN_0046b1cd(int *param_1,undefined4 *param_2,int param_3,int param_4,undefined4 *param_5)

{
  char cVar1;
  undefined4 uVar2;
  HGDIOBJ h;
  int iVar3;
  undefined4 *pv;
  byte abStack_16c [36];
  byte abStack_148 [256];
  undefined4 auStack_48 [7];
  char acStack_2c [35];
  undefined1 uStack_9;
  int iStack_8;
  
  uStack_9 = 0;
  iStack_8 = param_3;
  if (param_2 != (undefined4 *)0x0) {
    cVar1 = FUN_0042e248((undefined *)param_2);
    if (cVar1 != '\0') {
      FUN_0040398c(abStack_148,param_2,0xff);
      TFont_set_Name(param_1,abStack_148);
      uVar2 = FUN_0046b1b8(iStack_8);
      TFont_set_Height(param_1,uVar2);
      return 1;
    }
    if ((param_5 != (undefined4 *)0x0) &&
       (cVar1 = FUN_0042e248((undefined *)param_5), cVar1 != '\0')) {
      FUN_0040398c(abStack_148,param_5,0xff);
      TFont_set_Name(param_1,abStack_148);
      uVar2 = FUN_0046b1b8(param_4);
      TFont_set_Height(param_1,uVar2);
      return uStack_9;
    }
  }
  pv = auStack_48;
  iVar3 = 0x3c;
  h = GetStockObject(0x11);
  iVar3 = GetObjectA(h,iVar3,pv);
  if (0 < iVar3) {
    FUN_00402ae0((char *)abStack_16c,acStack_2c,0x20);
    TFont_set_Name(param_1,abStack_16c);
    if (param_4 == 0) {
      TFont_set_Height(param_1,auStack_48[0]);
    }
    else {
      uVar2 = FUN_0046b1b8(param_4);
      TFont_set_Height(param_1,uVar2);
    }
  }
  return uStack_9;
}


