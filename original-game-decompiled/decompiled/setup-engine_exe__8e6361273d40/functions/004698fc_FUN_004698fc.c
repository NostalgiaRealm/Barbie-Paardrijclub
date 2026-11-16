
/* ==== FUN_004698fc @ 004698fc ==== 
 * signature: undefined __register FUN_004698fc(char param_1, char param_2)
 * body: 004698fc-00469991
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004698fc(char param_1,char param_2)

{
  undefined4 local_c;
  undefined1 local_8;
  
  if ((param_1 == '\0') && (param_2 == '\0')) {
    if (DAT_0047ef15 == '\0') {
      if (DAT_0047ef16 != '\0') {
        DAT_0047f080 = '\x02';
      }
    }
    else {
      DAT_0047f080 = '\x01';
    }
  }
  if (DAT_0047f080 != '\0') {
    if (DAT_0047f080 == '\x02') {
      *(undefined1 *)(DAT_0047e624 + 0x3a) = 0;
      SetWindowPos(*(HWND *)(DAT_0047e624 + 0x20),(HWND)0x0,0,0,0,0,0x97);
    }
    local_c = _DAT_0047f087;
    local_8 = DAT_0047f08b;
    FUN_00402b04((byte *)&local_c,DelphiKnownData_00469992 + 2,'\x05');
    _DAT_0047f087 = local_c;
    DAT_0047f08b = local_8;
  }
  return;
}


