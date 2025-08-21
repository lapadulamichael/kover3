#ifndef SCENE_H_
#define SCENE_H_

#include "construction.h"
#include "antenna.h"

#include <stdbool.h>
#include <cairo.h>
#include <cairo-svg.h>
#include <fontconfig/fontconfig.h>

// Constants
// ---------

// The maximum length of an identifier
#define MAX_LENGTH_ID 10

// Types
// -----

// A scene
struct Scene {
  // The number of constructions in the scene
  unsigned int num_constructions;
  // The constructions of the scene
  struct Construction* constructions;
  // The capacity of constructions
  unsigned int capacity_constructions;

  // The number of antennas in the scene
  unsigned int num_antennas;
  // The antennas of the scene
  struct Antenna* antennas;
  // The capacity of antennas
  unsigned int capacity_antennas;
};

// Construction
// ------------

/**
 * Initializes an empty scene
 *
 * @param scene  The scene to initialize
 */
void initialize_empty_scene(struct Scene* scene);

/**
 * Loads a scene from the standard input
 *
 * @param scene     The resulting scene
 * @param validate  Has the subcommand validate been invoked?
 */
void load_scene_from_stdin(struct Scene* scene, bool validate);

// Validation
// ----------

/**
 * Checks if a scene is valid
 *
 * If the scene is invalid, an error is printed on stdout and the program exits
 * with 1.
 *
 * @param scene     The scene to validate
 * @param validate  Has the subcommand validate been invoked?
 */
void validate_scene(const struct Scene* scene, bool validate);

// Accessors
// ---------

/**
 * Indicates if a scene is empty
 *
 * @param scene  The scene to check
 * @return       true if and only if the given scene is empty
 */
bool scene_is_empty(const struct Scene* scene);

/**
 * Returns the number of buildings in a scene
 *
 * @param scene  The scene
 * @return       The number of buildings
 */
int scene_num_buildings(const struct Scene* scene);

/**
 * Returns the number of houses in a scene
 *
 * @param scene  The scene
 * @return       The number of houses
 */
int scene_num_houses(const struct Scene* scene);


/**
 * Prints the quality of the scene to stdout
 *
 * @param scene  The scene whose quality is printed
 */
void print_scene_quality(const struct Scene* scene);

/**
 * Prints a summary of the scene on stdout
 *
 * @param scene  The scene to print
 */
void print_scene_summary(const struct Scene* scene);

/**
 * Prints the construction of the scene to stdout
 *
 * @param scene  The scene whose constructions are printed
 */
void print_scene_constructions(const struct Scene* scene);

/**
 * Prints the antenna of the scene to stdout
 *
 * @param scene  The scene whose antennas are printed
 */
void print_scene_antennas(const struct Scene* scene);

/**
 * Prints the bounding box of the scene to stdout
 *
 * @param scene  The scene whose bounding box is printed
 */
void print_scene_bounding_box(const struct Scene* scene);

/**
 * Draws the rectangle and the grid representing the scene
 *
 * @param cr    The drawing
 * @param min_x The minimum x bound
 * @param min_y The minimum y bound
 * @param max_x The maximum x bound
 * @param max_y The maximum y bound
 */
void draw_grid(cairo_t* cr, const int min_x, const int min_y, const int max_x, const int max_y);

/**
 * Draws the graduation around the grid
 *
 * @param cr    The drawing
 * @param margin  The size of the margin of the drawing
 * @param height  The height of the drawing
 * @param width   The width of the drawing
 * @param scale   The scale of each value in the drawing
 * @param min_x   The minimum x bound
 * @param min_y   The minimum y bound
 * @param max_x   The maximum x bound
 * @param max_y   The maximum y bound
 */
void draw_grad(cairo_t* cr, const int margin, const int height, const int width,
  const int scale, const int min_x, const int min_y, const int max_x, const int max_y);

/**
 * Draws the constructions on the drawing
 *
 * @param scene   The scene being represented
 * @param cr      The drawing
 * @param margin  The size of the margin of the drawing
 * @param height  The height of the drawing
 * @param scale   The scale of each value in the drawing
 * @param min_x   The minimum x bound
 * @param min_y   The minimum y bound
 */
void draw_constructions(const struct Scene* scene, cairo_t* cr, const int margin, const int height,
  const int scale, const int min_x, const int min_y);

/**
 * Draws the antennas on the drawing
 *
 * @param scene   The scene being represented
 * @param cr      The drawing
 * @param margin  The size of the margin of the drawing
 * @param height  The height of the drawing
 * @param scale   The scale of each value in the drawing
 * @param min_x   The minimum x bound
 * @param min_y   The minimum y bound
 */
void draw_antennas(const struct  Scene* scene, cairo_t* cr, const int margin, const int height,
  const int scale, const int min_x, const int min_y);

/**
 * Draws the scene elements on the drawing
 *
 * @param scene   The scene being represented
 * @param cr      The drawing
 * @param margin  The size of the margin of the drawing
 * @param height  The height of the drawing
 * @param scale   The scale of each value in the drawing
 * @param min_x   The minimum x bound
 * @param min_y   The minimum y bound
 */
void draw_elems(const struct Scene* scene, cairo_t* cr, const int margin, const int height,
  const int scale, const int min_x, const int min_y);

/**
 * Creates a drawing that represents a scene
 *
 * @param scene  The scene that gets drawn
 * @param filename The name of the file that will be created
 */
void draw_scene(const struct Scene* scene, const char* filename);

// Modifiers
// ---------

/**
 * Adds a construction to a scene
 *
 * @param scene         The scene to which the construction is added
 * @param construction  The construction to add
 * @param validate      Has the validate subcommand been invoked?
 */
void add_construction(struct Scene* scene,
                      const struct Construction* construction,
                      bool validate);

/**
 * Adds an antenna to a scene
 *
 * @param scene     The scene to which the antenna is added
 * @param antenna   The antenna to add
 * @param validate  Has the validate subcommand been invoked?
 */
void add_antenna(struct Scene* scene,
                 const struct Antenna* antenna,
                 bool validate);

/**
 * Frees antennas and constructions from a scene
 *
 * @param scene     The scene from which the structs will be freed
 */
void free_scene(const struct Scene* scene);

#endif
