
/* ==== FUN_1028_12ee @ 1028:12ee ==== 
 * signature: undefined __cdecl16far FUN_1028_12ee(void)
 * body: 1028:12ee-1028:1378;1028:137a-1028:14d6
 */

void __cdecl16far FUN_1028_12ee(undefined2 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  char local_6;
  int local_4;
  
  iVar1 = FUN_1028_1188(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_1028_0d18(param_1,0x9c);
    uVar2 = FUN_1028_0d18(param_1,0xe);
    if ((iVar1 != 0x101) && (local_6 = (char)iVar1, local_6 == '\x01')) {
      if ((uVar2 & 0x200) != 0) {
        FUN_1028_0d3e(param_1,0xe,uVar2 & 0xfdff);
      }
      if ((uVar2 & 1) != 0) {
        iVar3 = FUN_1028_0d18(param_1,0x1e);
        iVar4 = FUN_1028_0000();
        if (iVar4 != iVar3) {
          iVar1 = FUN_1028_038e(iVar3);
          local_4 = iVar1;
          if (iVar1 == 0) {
            iVar3 = 0;
            unaff_CS = 0x1070;
            local_4 = CREATECOMPATIBLEDC();
          }
          if (local_4 == 0) {
            return;
          }
          GETSYSTEMPALETTEUSE(unaff_CS,local_4,iVar3);
          uVar5 = FUN_1028_0d18(local_4,0xf);
          FUN_1028_0d3e(param_1,0xf,uVar5);
          uVar5 = FUN_1028_0d18(local_4,0x26);
          FUN_1028_0d3e(param_1,0x26,uVar5);
          uVar5 = FUN_1028_0d18(local_4,0x38);
          FUN_1028_0d3e(param_1,0x38,uVar5);
          uVar5 = FUN_1028_0d18(local_4,0x22);
          FUN_1028_0d3e(param_1,0x22,uVar5);
          uVar5 = FUN_1028_0d18(local_4,0x34);
          FUN_1028_0d3e(param_1,0x34,uVar5);
          uVar5 = FUN_1028_0d18(local_4,0x16);
          FUN_1028_0d3e(param_1,0x16,uVar5);
          uVar5 = FUN_1028_0d18(local_4,0x30);
          FUN_1028_0d3e(param_1,0x30,uVar5);
          uVar5 = FUN_1028_0d18(local_4,0x32);
          FUN_1028_0d3e(param_1,0x32,uVar5);
          uVar5 = FUN_1028_0d18(local_4,0x36);
          FUN_1028_0d3e(param_1,0x36,uVar5);
          uVar5 = FUN_1028_0d18(local_4,0x9c);
          FUN_1028_0d3e(param_1,0x9c,uVar5);
          if (iVar1 != 0) {
            return;
          }
          DELETEDC(0x1070,local_4);
          return;
        }
      }
      uVar5 = FUN_1028_0d18(param_1,0x32);
      iVar3 = FUN_1028_0d18(param_1,0x30);
      if (*(int *)(iVar3 + 8) != iVar1) {
        FUN_1028_0d3e(param_1,0x9c,*(int *)(iVar3 + 8));
      }
    }
  }
  return;
}


