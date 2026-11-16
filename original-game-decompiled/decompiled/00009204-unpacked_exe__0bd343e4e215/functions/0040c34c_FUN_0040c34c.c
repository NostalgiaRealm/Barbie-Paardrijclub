
/* ==== FUN_0040c34c @ 0040c34c ==== 
 * signature: undefined __register FUN_0040c34c(void)
 * body: 0040c34c-0040c3dd
 */

void FUN_0040c34c(void)

{
  char cVar1;
  HGDIOBJ h;
  int iVar2;
  int *pv;
  int local_3c [7];
  char local_20 [32];
  
  FUN_00403298((int *)&DAT_0040ef88,&DAT_0040ec90);
  pv = local_3c;
  DAT_0040ef8c = DAT_0040ecb0;
  if ((DAT_0040ef88 != (undefined *)0x0) && (cVar1 = FUN_00407cb4(DAT_0040ef88), cVar1 != '\0')) {
    return;
  }
  iVar2 = 0x3c;
  h = ImportThunk_00404c44(0x11);
  iVar2 = ImportThunk_00404c3c(h,iVar2,pv);
  if (iVar2 < 1) {
    FUN_004031c8((int *)&DAT_0040ef88,(undefined4 *)(DelphiData_0040c3de + 10));
    DAT_0040ef8c = 8;
  }
  else {
    FUN_004032d4((int *)&DAT_0040ef88,local_20,0x20);
    iVar2 = FUN_0040c2f8();
    iVar2 = ImportThunk_00404ba4(local_3c[0],0x48,iVar2);
    DAT_0040ef8c = -iVar2;
  }
  return;
}


