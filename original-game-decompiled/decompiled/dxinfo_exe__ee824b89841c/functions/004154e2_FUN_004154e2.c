
/* ==== FUN_004154e2 @ 004154e2 ==== 
 * signature: undefined __thiscall FUN_004154e2(void * this, byte * param_1, int * param_2)
 * body: 004154e2-00415803
 */

void __thiscall FUN_004154e2(void *this,byte *param_1,int *param_2)

{
  byte bVar1;
  byte *_Ptr;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint local_18;
  int local_10;
  int local_c;
  int local_8;
  
  local_10 = 0;
  bVar1 = *param_1;
  _Ptr = param_1;
  piVar5 = param_2;
  do {
    if (bVar1 == 0) {
      FUN_0041b903(this,local_10);
      _vsprintf(*(char **)this,(char *)param_1,(va_list)param_2);
      CString::ReleaseBuffer(this,-1);
      return;
    }
    if (*_Ptr == 0x25) {
      _Ptr = __mbsinc(_Ptr);
      bVar1 = *_Ptr;
      if (bVar1 == 0x25) goto LAB_004157b3;
      local_8 = 0;
      local_c = 0;
      while (bVar1 != 0) {
        bVar1 = *_Ptr;
        if (bVar1 == 0x23) {
          local_10 = local_10 + 2;
        }
        else if (bVar1 == 0x2a) {
          local_c = *piVar5;
          piVar5 = piVar5 + 1;
        }
        else if ((((bVar1 != 0x2d) && (bVar1 != 0x2b)) && (bVar1 != 0x30)) && (bVar1 != 0x20))
        break;
        _Ptr = __mbsinc(_Ptr);
        bVar1 = *_Ptr;
      }
      if (local_c == 0) {
        local_c = _atoi((char *)_Ptr);
        bVar1 = *_Ptr;
        while ((bVar1 != 0 && (iVar2 = __ismbcdigit((int)(char)*_Ptr), iVar2 != 0))) {
          _Ptr = __mbsinc(_Ptr);
          bVar1 = *_Ptr;
        }
      }
      iVar2 = 0;
      if (*_Ptr == 0x2e) {
        _Ptr = __mbsinc(_Ptr);
        if (*_Ptr == 0x2a) {
          iVar2 = *piVar5;
          piVar5 = piVar5 + 1;
          _Ptr = __mbsinc(_Ptr);
        }
        else {
          iVar2 = _atoi((char *)_Ptr);
          bVar1 = *_Ptr;
          while ((bVar1 != 0 && (iVar4 = __ismbcdigit((int)(char)*_Ptr), iVar4 != 0))) {
            _Ptr = __mbsinc(_Ptr);
            bVar1 = *_Ptr;
          }
        }
      }
      local_18 = 0;
      bVar1 = *_Ptr;
      if (((bVar1 == 0x46) || (bVar1 == 0x4c)) || (bVar1 == 0x4e)) {
LAB_00415638:
        _Ptr = __mbsinc(_Ptr);
      }
      else {
        if (bVar1 == 0x68) {
          local_18 = 0x10000;
          goto LAB_00415638;
        }
        if (bVar1 == 0x6c) {
          local_18 = 0x20000;
          goto LAB_00415638;
        }
      }
      local_18 = (int)(char)*_Ptr | local_18;
      if ((int)local_18 < 0x54) {
        if (local_18 == 0x53) {
          local_8 = FUN_0040bd40((short *)*piVar5);
joined_r0x00415718:
          if (local_8 < 2) {
            local_8 = 1;
          }
          piVar5 = piVar5 + 1;
        }
        else if (local_18 == 0x43) {
LAB_004156ac:
          local_8 = 2;
          piVar5 = piVar5 + 1;
        }
      }
      else if ((int)local_18 < 0x74) {
        if (local_18 == 0x73) {
          local_8 = lstrlenA((LPCSTR)*piVar5);
          goto joined_r0x00415718;
        }
        if (local_18 == 99) goto LAB_004156ac;
      }
      else {
        if ((int)local_18 < 0x10054) {
          if (local_18 == 0x10053) {
LAB_004156ea:
            local_8 = lstrlenA((LPCSTR)*piVar5);
            goto joined_r0x00415718;
          }
          if (local_18 != 0x10043) goto LAB_00415722;
        }
        else if (local_18 != 0x10063) {
          if (local_18 == 0x10073) goto LAB_004156ea;
          if (local_18 != 0x20043) {
            if (local_18 != 0x20053) {
              if (local_18 == 0x20063) goto LAB_004156fc;
              if (local_18 != 0x20073) goto LAB_00415722;
            }
            local_8 = FUN_0040bd40((short *)*piVar5);
            goto joined_r0x00415718;
          }
LAB_004156fc:
          local_8 = 2;
          piVar5 = piVar5 + 1;
          goto LAB_00415722;
        }
        local_8 = 2;
        piVar5 = piVar5 + 1;
      }
LAB_00415722:
      if (local_8 == 0) {
        iVar3 = (int)(char)*_Ptr;
        iVar4 = local_8;
        if (iVar3 < 0x59) {
          if (iVar3 == 0x58) {
switchD_00415766_caseD_64:
joined_r0x004157a4:
            iVar4 = local_c + iVar2;
            if (iVar4 < 0x21) {
              iVar4 = 0x20;
            }
            piVar5 = piVar5 + 1;
          }
          else if (iVar3 == 0x47) goto switchD_00415766_caseD_65;
        }
        else {
          switch(iVar3) {
          case 100:
          case 0x69:
          case 0x6f:
          case 0x75:
          case 0x78:
            goto switchD_00415766_caseD_64;
          case 0x65:
          case 0x66:
          case 0x67:
switchD_00415766_caseD_65:
            piVar5 = piVar5 + 2;
            iVar4 = local_c + iVar2;
            if (local_c + iVar2 < 0x81) {
              iVar4 = 0x80;
            }
            break;
          case 0x6e:
            piVar5 = piVar5 + 1;
            break;
          case 0x70:
            goto joined_r0x004157a4;
          }
        }
      }
      else {
        if (local_8 <= local_c) {
          local_8 = local_c;
        }
        iVar4 = local_8;
        if ((iVar2 != 0) && (iVar4 = iVar2, local_8 <= iVar2)) {
          iVar4 = local_8;
        }
      }
      local_8 = iVar4;
    }
    else {
LAB_004157b3:
      local_8 = FUN_0040c830(_Ptr);
    }
    local_10 = local_10 + local_8;
    _Ptr = __mbsinc(_Ptr);
    bVar1 = *_Ptr;
  } while( true );
}


