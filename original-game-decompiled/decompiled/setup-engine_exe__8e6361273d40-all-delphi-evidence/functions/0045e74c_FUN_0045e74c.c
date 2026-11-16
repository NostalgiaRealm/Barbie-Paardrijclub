
/* ==== FUN_0045e74c @ 0045e74c ==== 
 * signature: char __register FUN_0045e74c(int * param_1, undefined4 param_2, undefined1 * param_3)
 * body: 0045e74c-0045e8d3
 */

char FUN_0045e74c(int *param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  char cVar2;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffc0;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined4 local_1c;
  undefined1 local_18;
  uint local_14;
  undefined1 local_10;
  char local_9;
  int *local_8;
  
  local_8 = param_1;
  if ((((((((char)param_1[0xba] != '\x01') || (DAT_0047f110 != 0)) &&
         (((char)param_1[0xba] != '\x02' || (DAT_0047f147 != '\0')))) &&
        (((char)param_1[0xba] != '\x03' || (DAT_0047f114 != 0)))) &&
       (((char)param_1[0xba] != '\x04' || ((DAT_0047f08b & 4) != 0)))) &&
      ((((char)param_1[0xba] != '\x05' || (((DAT_0047f087 & 8) == 0 && ((DAT_0047f087 & 4) != 0))))
       && (((char)param_1[0xba] != '\x06' || (DAT_0047f14c != '\0')))))) &&
     (((char)param_1[0xba] != '\a' || (((DAT_0047f087 & 0x10) == 0 && (DAT_0047f142 != '\0')))))) {
    if ((char)param_1[0xba] == '\b') {
      pcStack_30 = (code *)0x45e823;
      puVar1 = &stack0xfffffffc;
      cVar2 = FUN_0045e6c8(param_1,param_2,param_3,(int)&stack0xfffffffc);
      param_3 = puVar1;
      param_2 = extraout_EDX;
      if (cVar2 != '\0') goto LAB_0045e859;
    }
    if (((char)local_8[0xba] != '\t') || ((DAT_0047f08a & 0x20) == 0)) {
      if ((char)local_8[0xba] == '\n') {
        cVar2 = FUN_0045da68(local_8,param_2,param_3);
        if (cVar2 != '\0') goto LAB_0045e859;
      }
      local_9 = '\0';
      goto LAB_0045e85b;
    }
  }
LAB_0045e859:
  local_9 = '\x01';
LAB_0045e85b:
  if (((local_9 == '\0') && ((char)local_8[0xba] != '\0')) && ((char)local_8[0xba] != '\n')) {
    pcStack_30 = thunk_FUN_00402ef4;
    uStack_34 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_34;
    cVar2 = 0;
    if (DAT_0047f178 != 0) {
      in_stack_ffffffc0 = 0;
      local_1c = 0x45e900;
      local_18 = 0xb;
      local_14 = (uint)*(byte *)(local_8 + 0xba);
      local_10 = 0;
      cVar2 = FUN_004799bc(DAT_0047f178,DelphiKnownData_0045e8f8 + 0x18,(int)&local_1c,0,'\0',1);
    }
    local_9 = cVar2;
    *in_FS_OFFSET = in_stack_ffffffc0;
    cVar2 = FUN_0045e8eb();
    return cVar2;
  }
  return local_9;
}


