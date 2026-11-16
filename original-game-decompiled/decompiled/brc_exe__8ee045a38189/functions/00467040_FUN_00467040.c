
/* ==== FUN_00467040 @ 00467040 ==== 
 * signature: bool __thiscall FUN_00467040(void * this, int param_1)
 * body: 00467040-00467170
 */

bool __thiscall FUN_00467040(void *this,int param_1)

{
  char cVar1;
  int iVar2;
  short sVar3;
  
  iVar2 = *(int *)((int)this + 0x130);
  cVar1 = *(char *)(param_1 + 0xc);
  if ((iVar2 == 1) || (iVar2 == 2)) {
    if (((cVar1 < '0') || ('9' < cVar1)) && ((cVar1 != '.' || (iVar2 != 2)))) {
      if (cVar1 != '-') {
        return false;
      }
      return *(short *)((int)this + 0x120) == 0;
    }
    if (cVar1 == '.') {
      if (*(int *)((int)this + 0x11c) != 0) {
        sVar3 = 0;
        if (0 < *(short *)((int)this + 0x120)) {
          do {
            if (*(char *)((int)sVar3 + *(int *)((int)this + 0x11c)) == '.') goto LAB_00467144;
            sVar3 = sVar3 + 1;
          } while (sVar3 < *(short *)((int)this + 0x120));
        }
      }
      sVar3 = -1;
LAB_00467144:
      if (sVar3 != -1) {
        return false;
      }
    }
  }
  else if (iVar2 == 3) {
    if (('/' < cVar1) && (cVar1 < ':')) {
      return true;
    }
    if (('`' < cVar1) && (cVar1 < '{')) {
      return true;
    }
    if (('@' < cVar1) && (cVar1 < '[')) {
      return true;
    }
    if ((((((cVar1 != -0x72) && (cVar1 != -0x78)) && (cVar1 != -0x71)) &&
         ((cVar1 != -0x61 && (cVar1 != -0x76)))) &&
        ((cVar1 != -0x66 && ((cVar1 != -0x6b && (cVar1 != -99)))))) &&
       (((cVar1 != -0x67 && (((cVar1 != -0x70 && (cVar1 != -0x77)) && (cVar1 != -0x6c)))) &&
        ((((cVar1 != -0x62 && (cVar1 != -0x6d)) &&
          ((cVar1 != -0x75 && ((cVar1 != -0x65 && (cVar1 != -0x68)))))) && (cVar1 != -0x73)))))) {
      if (cVar1 != ' ') {
        return false;
      }
      return true;
    }
  }
  return true;
}


