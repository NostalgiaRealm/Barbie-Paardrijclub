
/* ==== FUN_2bfd648a @ 2bfd648a ==== 
 * signature: CImageList * __thiscall FUN_2bfd648a(void * this, byte param_1)
 * body: 2bfd648a-2bfd64a7
 */

CImageList * __thiscall FUN_2bfd648a(void *this,byte param_1)

{
  CImageList::~CImageList(this);
  if ((param_1 & 1) != 0) {
    FUN_2bfdeb75(this);
  }
  return this;
}


