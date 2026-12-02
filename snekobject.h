#include <stddef.h>

typedef struct Object snek_object_t;

typedef struct Vector{
  snek_object_t *x;
  snek_object_t *y;
  snek_object_t *z;
} snek_vector_t;

typedef struct Array{
  size_t size;
  snek_object_t **elements;
} snek_array_t;

typedef enum ObjectKind{
  INTEGER,
  FLOAT,
  STRING,
  VECTOR3,
  ARRAY
} snek_object_kind_t;

typedef union ObjectData{
  int v_int;
  float v_float;
  char *v_string;
  snek_vector_t v_vector3;
  snek_array_t v_array;
} snek_object_data_t;

typedef struct Object{
  snek_object_kind_t kind;
  snek_object_data_t data;
  int refcount;
} snek_object_t;


snek_object_t *_new_snek_object(void);
void refcount_inc(snek_object_t *object);
void refcount_dec(snek_object_t *object);
void refcount_free(snek_object_t *object);


snek_object_t *new_snek_integer(int value);
snek_object_t *new_snek_float(float value);
snek_object_t *new_snek_string(char *value);
snek_object_t *new_snek_vector3(snek_object_t *x, snek_object_t *y, snek_object_t *z);
snek_object_t *new_snek_array(size_t size);
bool snek_array_set(snek_object_t *snekobj, size_t index, snek_object_t *value);
snek_object_t *snek_array_get(snek_object_t *snekobj, size_t index);
int snek_length(snek_object_t *snekobj);
snek_object_t *snek_add(snek_object_t *a, snek_object_t *b);
