
/* ==== FUN_1028_04d4 @ 1028:04d4 ==== 
 * signature: undefined __cdecl16far FUN_1028_04d4(void)
 * body: 1028:04d4-1028:05c3
 */

int __cdecl16far FUN_1028_04d4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_18 [8];
  char local_10;
  char local_f;
  long local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_a = 0;
  iVar2 = param_1;
  iVar1 = GETOBJECT(unaff_CS,local_18,unaff_SS,0xe);
  if (iVar1 == 0) {
    return 0;
  }
  if (local_e != 0) {
    return 0;
  }
  if (local_f != '\b') {
    return 0;
  }
  if (local_10 == '\x01') {
    local_6 = GETBITMAPDIMENSION(0x1070,param_1,iVar2);
    iVar2 = (int)((ulong)local_6 >> 0x10);
    if (local_6 != 0) {
      iVar1 = ISGDIOBJECT(0x1070,iVar2);
      if (iVar1 == 4) {
        iVar1 = GETSTOCKOBJECT(0x1070,0xf);
        if (iVar2 != iVar1) {
          return iVar2;
        }
      }
    }
    iVar2 = ISCLIPBOARDFORMATAVAILABLE(0x1070,9);
    if (iVar2 != 0) {
      iVar1 = local_a._2_2_;
      iVar2 = (int)local_a;
      iVar3 = OPENCLIPBOARD(0x1070,0);
      if (iVar3 != 0) {
        iVar1 = GETCLIPBOARDDATA(0x1070,9);
        iVar2 = GETCLIPBOARDDATA(0x1070,2);
        CLOSECLIPBOARD(0x1070);
      }
      if (param_1 == iVar2) {
        return iVar1;
      }
    }
    iVar2 = FUN_1028_0400(param_1);
    if (iVar2 == 0) {
      iVar2 = FUN_1028_038e(param_1);
      if (iVar2 == 0) {
        return 0;
      }
      local_6._2_2_ = iVar2;
      iVar2 = FUN_1028_0360(iVar2);
      if (iVar2 == 0) {
        return 0;
      }
    }
    iVar1 = GETSTOCKOBJECT(0x1070,0xf);
    if (iVar1 == iVar2) {
      return 0;
    }
    return iVar2;
  }
  return 0;
}


